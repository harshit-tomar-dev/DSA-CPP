// 0 ms | 10.9 MB
class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq(26, 0);

        int left = 0;
        int maxFrequency = 0;
        int maxLength = 0;

        for (int right = 0; right < s.size(); right++) {
            int index = s[right] - 'A';

            freq[index]++;
            maxFrequency = max(maxFrequency, freq[index]);

            while ((right - left + 1) - maxFrequency > k) {
                freq[s[left] - 'A']--;
                left++;
            }

            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};
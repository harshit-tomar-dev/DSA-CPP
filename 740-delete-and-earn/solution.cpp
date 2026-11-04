// 0 ms | 15.5 MB
class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maximum = *max_element(nums.begin(), nums.end());

        vector<int> points(maximum + 1, 0);

        for (int num : nums) {
            points[num] += num;
        }

        int prev2 = 0;
        int prev1 = 0;

        for (int i = 0; i <= maximum; i++) {
            int current = max(prev1, prev2 + points[i]);

            prev2 = prev1;
            prev1 = current;
        }

        return prev1;
    }
};
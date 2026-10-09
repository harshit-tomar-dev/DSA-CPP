// 0 ms | 9.2 MB
class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty()) {
            return {};
        }

        vector<string> letters = {
            "", "", "abc", "def", "ghi", "jkl",
            "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> answer;
        string current;

        function<void(int)> backtrack = [&](int index) {
            if (index == digits.size()) {
                answer.push_back(current);
                return;
            }

            string chars = letters[digits[index] - '0'];

            for (char c : chars) {
                current.push_back(c);
                backtrack(index + 1);
                current.pop_back();
            }
        };

        backtrack(0);

        return answer;
    }
};
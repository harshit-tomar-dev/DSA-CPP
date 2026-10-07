// 0 ms | 10 MB
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> answer;
        vector<int> current;

        function<void(int)> backtrack = [&](int index) {
            answer.push_back(current);

            for (int i = index; i < nums.size(); i++) {
                current.push_back(nums[i]);
                backtrack(i + 1);
                current.pop_back();
            }
        };

        backtrack(0);

        return answer;
    }
};
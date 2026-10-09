// 2 ms | 15.3 MB
class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> answer;
        vector<int> current;

        function<void(int, int)> backtrack = [&](int start, int remaining) {
            if (remaining == 0) {
                answer.push_back(current);
                return;
            }

            if (remaining < 0) {
                return;
            }

            for (int i = start; i < candidates.size(); i++) {
                if (candidates[i] > remaining) {
                    continue;
                }

                current.push_back(candidates[i]);

                backtrack(i, remaining - candidates[i]);

                current.pop_back();
            }
        };

        backtrack(0, target);

        return answer;
    }
};
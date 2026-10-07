// 49 ms | 63.6 MB
class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> answer;
        vector<int> current;

        function<void(int)> backtrack = [&](int start) {
            if (current.size() == k) {
                answer.push_back(current);
                return;
            }

            for (int i = start; i <= n; i++) {
                current.push_back(i);
                backtrack(i + 1);
                current.pop_back();
            }
        };

        backtrack(1);

        return answer;
    }
};
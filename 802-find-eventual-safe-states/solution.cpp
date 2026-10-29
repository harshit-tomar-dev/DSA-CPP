// 5 ms | 51.7 MB
class Solution {
public:
    bool dfs(int node, vector<vector<int>>& graph, vector<int>& state) {
        if (state[node] == 1) {
            return false;
        }

        if (state[node] == 2) {
            return true;
        }

        if (state[node] == 3) {
            return true;
        }

        state[node] = 1;

        for (int next : graph[node]) {
            if (!dfs(next, graph, state)) {
                return false;
            }
        }

        state[node] = 3;

        return true;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> state(n, 0);
        vector<int> answer;

        for (int node = 0; node < n; node++) {
            dfs(node, graph, state);
        }

        for (int node = 0; node < n; node++) {
            if (state[node] == 3) {
                answer.push_back(node);
            }
        }

        return answer;
    }
};
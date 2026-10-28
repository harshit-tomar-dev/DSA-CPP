// 0 ms | 17.5 MB
class Solution {
public:
    bool dfs(int node, vector<vector<int>>& graph, vector<int>& color) {
        for (int next : graph[node]) {
            if (color[next] == -1) {
                color[next] = 1 - color[node];

                if (!dfs(next, graph, color)) {
                    return false;
                }
            }
            else if (color[next] == color[node]) {
                return false;
            }
        }

        return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> color(n, -1);

        for (int node = 0; node < n; node++) {
            if (color[node] == -1) {
                color[node] = 0;

                if (!dfs(node, graph, color)) {
                    return false;
                }
            }
        }

        return true;
    }
};
// 21 ms | 14.4 MB
class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();

        vector<int> distance(n, INT_MAX);
        vector<bool> visited(n, false);

        distance[0] = 0;
        int totalCost = 0;

        for (int i = 0; i < n; i++) {
            int node = -1;

            for (int j = 0; j < n; j++) {
                if (!visited[j] && (node == -1 || distance[j] < distance[node])) {
                    node = j;
                }
            }

            visited[node] = true;
            totalCost += distance[node];

            for (int j = 0; j < n; j++) {
                if (!visited[j]) {
                    int cost = abs(points[node][0] - points[j][0]) +
                               abs(points[node][1] - points[j][1]);

                    distance[j] = min(distance[j], cost);
                }
            }
        }

        return totalCost;
    }
};
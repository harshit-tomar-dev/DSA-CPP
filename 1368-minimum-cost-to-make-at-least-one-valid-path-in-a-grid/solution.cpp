// 17 ms | 25.8 MB
class Solution {
public:
    int minCost(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        deque<pair<int, int>> dq;
        vector<vector<int>> distance(
            rows, vector<int>(cols, INT_MAX)
        );

        int directions[4][2] = {
            {0, 1},
            {0, -1},
            {1, 0},
            {-1, 0}
        };

        distance[0][0] = 0;
        dq.push_front({0, 0});

        while (!dq.empty()) {
            auto [row, col] = dq.front();
            dq.pop_front();

            for (int i = 0; i < 4; i++) {
                int newRow = row + directions[i][0];
                int newCol = col + directions[i][1];

                if (newRow < 0 || newRow >= rows ||
                    newCol < 0 || newCol >= cols) {
                    continue;
                }

                int cost = (grid[row][col] == i + 1) ? 0 : 1;

                if (distance[row][col] + cost < distance[newRow][newCol]) {
                    distance[newRow][newCol] =
                        distance[row][col] + cost;

                    if (cost == 0) {
                        dq.push_front({newRow, newCol});
                    } else {
                        dq.push_back({newRow, newCol});
                    }
                }
            }
        }

        return distance[rows - 1][cols - 1];
    }
};
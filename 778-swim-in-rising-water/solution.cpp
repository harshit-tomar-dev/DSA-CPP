// 6 ms | 13.8 MB
class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();

        vector<vector<bool>> visited(n, vector<bool>(n, false));

        priority_queue<
            tuple<int, int, int>,
            vector<tuple<int, int, int>>,
            greater<tuple<int, int, int>>
        > minHeap;

        minHeap.push({grid[0][0], 0, 0});
        visited[0][0] = true;

        int directions[4][2] = {
            {1, 0},
            {-1, 0},
            {0, 1},
            {0, -1}
        };

        while (!minHeap.empty()) {
            auto [time, row, col] = minHeap.top();
            minHeap.pop();

            if (row == n - 1 && col == n - 1) {
                return time;
            }

            for (auto& direction : directions) {
                int newRow = row + direction[0];
                int newCol = col + direction[1];

                if (newRow < 0 || newRow >= n ||
                    newCol < 0 || newCol >= n ||
                    visited[newRow][newCol]) {
                    continue;
                }

                visited[newRow][newCol] = true;

                int newTime = max(
                    time,
                    grid[newRow][newCol]
                );

                minHeap.push({newTime, newRow, newCol});
            }
        }

        return -1;
    }
};
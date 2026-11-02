// 54 ms | 25.4 MB
class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int rows = heights.size();
        int cols = heights[0].size();

        vector<vector<int>> distance(
            rows, vector<int>(cols, INT_MAX)
        );

        priority_queue<
            tuple<int, int, int>,
            vector<tuple<int, int, int>>,
            greater<tuple<int, int, int>>
        > minHeap;

        distance[0][0] = 0;
        minHeap.push({0, 0, 0});

        int directions[4][2] = {
            {1, 0},
            {-1, 0},
            {0, 1},
            {0, -1}
        };

        while (!minHeap.empty()) {
            auto [effort, row, col] = minHeap.top();
            minHeap.pop();

            if (effort > distance[row][col]) {
                continue;
            }

            if (row == rows - 1 && col == cols - 1) {
                return effort;
            }

            for (auto& direction : directions) {
                int newRow = row + direction[0];
                int newCol = col + direction[1];

                if (newRow < 0 || newRow >= rows ||
                    newCol < 0 || newCol >= cols) {
                    continue;
                }

                int newEffort = max(
                    effort,
                    abs(heights[row][col] - heights[newRow][newCol])
                );

                if (newEffort < distance[newRow][newCol]) {
                    distance[newRow][newCol] = newEffort;
                    minHeap.push({newEffort, newRow, newCol});
                }
            }
        }

        return 0;
    }
};
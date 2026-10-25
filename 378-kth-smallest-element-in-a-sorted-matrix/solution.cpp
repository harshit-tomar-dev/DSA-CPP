// 12 ms | 18.2 MB
class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();

        priority_queue<
            tuple<int, int, int>,
            vector<tuple<int, int, int>>,
            greater<tuple<int, int, int>>
        > minHeap;

        for (int row = 0; row < n; row++) {
            minHeap.push({matrix[row][0], row, 0});
        }

        while (k > 1) {
            auto [value, row, col] = minHeap.top();
            minHeap.pop();

            if (col + 1 < n) {
                minHeap.push({matrix[row][col + 1], row, col + 1});
            }

            k--;
        }

        return get<0>(minHeap.top());
    }
};
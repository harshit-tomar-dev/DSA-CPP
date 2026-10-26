// 1 ms | 18.5 MB
class Solution {
public:
    void dfs(vector<vector<int>>& image, int row, int col,
             int originalColor, int color) {
        if (row < 0 || row >= image.size() ||
            col < 0 || col >= image[0].size() ||
            image[row][col] != originalColor) {
            return;
        }

        image[row][col] = color;

        dfs(image, row + 1, col, originalColor, color);
        dfs(image, row - 1, col, originalColor, color);
        dfs(image, row, col + 1, originalColor, color);
        dfs(image, row, col - 1, originalColor, color);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                   int sr, int sc, int color) {
        int originalColor = image[sr][sc];

        if (originalColor != color) {
            dfs(image, sr, sc, originalColor, color);
        }

        return image;
    }
};
// 3 ms | 10.9 MB
class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> answer;
        vector<string> board(n, string(n, '.'));

        vector<bool> columns(n, false);
        vector<bool> diagonals1(2 * n - 1, false);
        vector<bool> diagonals2(2 * n - 1, false);

        function<void(int)> backtrack = [&](int row) {
            if (row == n) {
                answer.push_back(board);
                return;
            }

            for (int col = 0; col < n; col++) {
                int diagonal1 = row + col;
                int diagonal2 = row - col + n - 1;

                if (columns[col] || diagonals1[diagonal1] || diagonals2[diagonal2]) {
                    continue;
                }

                board[row][col] = 'Q';
                columns[col] = true;
                diagonals1[diagonal1] = true;
                diagonals2[diagonal2] = true;

                backtrack(row + 1);

                board[row][col] = '.';
                columns[col] = false;
                diagonals1[diagonal1] = false;
                diagonals2[diagonal2] = false;
            }
        };

        backtrack(0);

        return answer;
    }
};
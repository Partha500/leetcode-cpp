class Solution {
public:
    bool isSafe(vector<string>& board, int row, int col) {
        int n = board.size();

        // vertical (above)
        for (int i = 0; i < row; i++) {
            if (board[i][col] == 'Q') return false;
        }
        // left diagonal
        for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q') return false;
        }
        // right diagonal
        for (int i = row, j = col; i >= 0 && j < n; i--, j++) {
            if (board[i][j] == 'Q') return false;
        }
        return true;
    }

    void nQueens(vector<string>& board, int row, vector<vector<string>>& ans) {
        int n = board.size();
        if (row == n) {
            ans.push_back(board);   // save the solution instead of printing
            return;
        }
        for (int j = 0; j < n; j++) {
            if (isSafe(board, row, j)) {
                board[row][j] = 'Q';
                nQueens(board, row + 1, ans);
                board[row][j] = '.';   // backtrack
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n, '.'));
        vector<vector<string>> ans;
        nQueens(board, 0, ans);
        return ans;
    }
};
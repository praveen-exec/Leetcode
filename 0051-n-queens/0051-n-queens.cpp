
class Solution {
public:

    bool isSafe(int row, int col, int n, int board[10][10]) {

        // Check same row on left
        for(int j = 0; j < col; j++) {
            if(board[row][j] == 1)
                return false;
        }

        // Check upper-left diagonal
        int i = row;
        int j = col;

        while(i >= 0 && j >= 0) {
            if(board[i][j] == 1)
                return false;

            i--;
            j--;
        }

        // Check lower-left diagonal
        i = row;
        j = col;

        while(i < n && j >= 0) {
            if(board[i][j] == 1)
                return false;

            i++;
            j--;
        }

        return true;
    }

    void NQueens(int n, int col, int board[10][10],
                 vector<vector<string>>& ans) {

        // Base case
        if(col == n) {

            vector<string> rows;

            for(int i = 0; i < n; i++) {
                string rowS = "";

                for(int j = 0; j < n; j++) {
                    if(board[i][j] == 1)
                        rowS += "Q";
                    else
                        rowS += ".";
                }

                rows.push_back(rowS);
            }

            ans.push_back(rows);
            return;
        }

        // Try every row in current column
        for(int row = 0; row < n; row++) {

            if(isSafe(row, col, n, board)) {

                // Place queen
                board[row][col] = 1;

                // Recursive call
                NQueens(n, col + 1, board, ans);

                // Backtracking
                board[row][col] = 0;
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {

        int board[10][10] = {};

        vector<vector<string>> ans;

        NQueens(n, 0, board, ans);

        return ans;
    }
};

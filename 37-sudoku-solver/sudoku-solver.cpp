class Solution {
public:

    bool isValid(vector<vector<char>>& board,
                 int row, int col, char num) {

        // Check the row and column
        for (int i = 0; i < 9; i++) {
            if (board[row][i] == num) {
                return false;
            }

            if (board[i][col] == num) {
                return false;
            }
        }

        // Find the top-left corner of the 3x3 box
        int startRow = (row / 3) * 3;
        int startCol = (col / 3) * 3;

        // Check the 3x3 box
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (board[startRow + i][startCol + j] == num) {
                    return false;
                }
            }
        }

        return true;
    }

    bool solve(vector<vector<char>>& board) {

        // Find an empty cell
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                if (board[i][j] == '.') {

                    // Try digits 1 through 9
                    for (char num = '1'; num <= '9'; num++) {

                        if (isValid(board, i, j, num)) {

                            // Place the digit
                            board[i][j] = num;

                            // Solve the remaining board
                            if (solve(board)) {
                                return true;
                            }

                            // Backtrack: undo the choice
                            board[i][j] = '.';
                        }
                    }

                    // No digit worked in this cell
                    return false;
                }
            }
        }

        // No empty cells remain
        return true;
    }

    void solveSudoku(vector<vector<char>>& board) {
        solve(board);
    }
};

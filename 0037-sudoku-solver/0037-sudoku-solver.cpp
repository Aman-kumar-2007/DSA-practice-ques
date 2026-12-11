class Solution {
public:
    bool isValid(vector<vector<char>>& board, int i, int j, char num) {
        for (int k = 0; k < 9; k++) {
            if (k != j && board[i][k] == num)
                return false;
            if (k != i && board[k][j] == num)
                return false;
        }

        int a = (i / 3) * 3;
        int b = (j / 3) * 3;

        for (int k = a; k < 3 + a; k++) {
            for (int l = b; l < 3 + b; l++) {
                if (k != i && l != j && board[k][l] == num)
                    return false;
            }
        }

        return true;
    }
    vector<vector<char>> ans;
    void solve(int row, int col, vector<vector<char>>& board) {
        int n = board.size();
        if(row == n) {
          ans = board;
          return;
        }

        if (board[row][col] == '.') {
            for (char k = '1'; k <= '9'; k++) {
                if (isValid(board, row, col, k)) {
                    board[row][col] = k;
                    if (col == n - 1)
                        solve(row + 1, 0, board);
                    else
                        solve(row, col + 1, board);
                    board[row][col] = '.';
                }
            }
        } else {
            if (col == n - 1)
                solve(row + 1, 0, board);
            else
                solve(row, col + 1, board);
        }
    }
    void solveSudoku(vector<vector<char>>& board) { 
      solve(0, 0, board);
      board = ans;
    }
};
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

    bool solve(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') {

                    for (char k = '1'; k <= '9'; k++) {
                        if (isValid(board, i, j, k)) {
                            board[i][j] = k;
                            if (solve(board)) {
                                return true;
                            }
                            board[i][j] = '.';
                        }
                    }
                    return false;
                }
            }
        }
        return true;
    }
    void solveSudoku(vector<vector<char>>& board) { solve(board); }
};
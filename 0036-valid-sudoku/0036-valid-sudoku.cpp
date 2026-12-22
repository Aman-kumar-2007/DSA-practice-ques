class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') continue;
                    int num = board[i][j];
                    for (int k = 0; k < 9; k++) {
                        if (j != k && board[i][k] == num)
                            return false;
                        if (i != k && board[k][j] == num)
                            return false;
                    }

                    int a = (i / 3) * 3;
                    int b = (j / 3) * 3;
                    for (int k = a; k < 3+a; k++) {
                        for (int l = b; l < 3 + b; l++) {
                            if (k != i && l != j && board[k][l] == num)
                                return false;
                        }
                    }
            }
        }
        return true;
    }
};
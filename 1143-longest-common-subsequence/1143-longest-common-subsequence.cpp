class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size();
        int m = text2.size();
        vector<vector<int>> mat(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                int x = (i >=1 && j >= 1 ) ? mat[i-1][j-1] : 0;
                int y = (j >= 1 ) ? mat[i][j-1] : 0;
                int z = (i >= 1 ) ? mat[i-1][j] : 0;
                if (text1[i] == text2[j]) {
                    mat[i][j] = 1 + x;
                } else {
                    mat[i][j] = max(y,z);
                }
            }
        }
        return mat[n-1][m-1];
    }
};
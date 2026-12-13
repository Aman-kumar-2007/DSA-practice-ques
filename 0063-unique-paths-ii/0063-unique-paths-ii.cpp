class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        
        if(grid[0][0] == 1) return 0;

        vector<vector<int>> dp(m, vector<int>(n, 0));

        dp[0][0] = 1;

        for (int x = 0; x < m; x++) {
            for (int y = 0; y < n; y++) {

                if (grid[x][y] == 1 || (x == 0 && y == 0)) continue;

                int rightPath = 0;
                int bottomPath = 0;

                if (x > 0) {
                    rightPath = dp[x-1][y];
                } else rightPath = 0;

                if (y > 0) {
                    bottomPath = dp[x][y-1];
                } else bottomPath = 0;

                dp[x][y] = rightPath + bottomPath;
            }
        }

        return dp[m-1][n-1];
    }
};
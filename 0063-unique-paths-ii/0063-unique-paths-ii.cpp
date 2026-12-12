class Solution {
public:
    int solve(int x,int y,int m,int n,vector<vector<int>>& dp, vector<vector<int>>& grid){
      if(x >= m || y >= n || grid[x][y] == 1) return 0;
      if(x == m-1 && y == n - 1) return 1;
      
      if(dp[x][y] != -1) return dp[x][y];

      int rightPath = 0;
      int bottomPath = 0;

      if(x < m - 1) {
         rightPath = solve(x+1,y,m,n,dp,grid);
      }

      if(y < n - 1){
        bottomPath = solve(x,y+1,m,n,dp,grid);
      }

      return dp[x][y] = rightPath + bottomPath;
    }
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m,vector<int>(n,-1));
        return solve(0,0,m,n,dp,grid);
    }
};
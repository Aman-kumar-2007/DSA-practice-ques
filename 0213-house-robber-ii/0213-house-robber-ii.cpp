class Solution {
public:
     int chori(int idx, vector<int>& nums, int n , vector<int>& dp) {
      if(idx >= n) return 0;
      if(dp[idx] != -1) return dp[idx];
      int a = chori(idx + 1 ,nums, n , dp);
      int b = nums[idx] + chori(idx + 2,nums, n , dp);
      return dp[idx] = max(a,b);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);
        int ignoreLast = chori (0, nums, n - 1 ,dp1);
        int ignoreFirst = chori(1, nums, n ,dp2);

        return max(ignoreLast,ignoreFirst);
    }
};
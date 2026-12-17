class Solution {
public:
    int solve(vector<int>& coins, int amt,vector<int>& dp) {
        if (amt < 0)
            return -1;
        if (amt == 0)
            return 0;

        if (dp[amt] != -2)
            return dp[amt];
        int min_count = INT_MAX;

        for(int coin : coins){
            int res = solve(coins, amt - coin,dp);
            if(res >= 0 && res < min_count) min_count = 1 + res;
        }

        return dp[amt] = (min_count == INT_MAX) ? -1 : min_count;
    }
    int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount + 1, -2);
        return solve(coins,amount,dp);
    }
};
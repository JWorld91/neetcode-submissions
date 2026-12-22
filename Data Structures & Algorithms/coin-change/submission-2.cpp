class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<vector<int>> dp(n+1, vector<int>(amount+1,-1));
        int res = minCoins(coins, amount, n-1, dp);
        return (res >= 1e9) ? -1 : res;
    }

    int minCoins(vector<int> &coins, int amount , int n, vector<vector<int>> &dp){
        if(amount == 0)return 0;
        if(n<0) return 1e9;
        int res = 1e9;
        if(dp[n][amount] != -1)return dp[n][amount];
        if(coins[n] <= amount){
            res = min(1 + minCoins(coins,amount-coins[n],n,dp), minCoins(coins,amount,n-1,dp));
        }else{
            res = minCoins(coins,amount,n-1,dp);
        }

        return dp[n][amount] = res;
    }
};

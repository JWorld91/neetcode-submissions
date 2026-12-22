class Solution {
public:
    int integerBreak(int n) {
        vector<vector<int>> dp(n+1, vector<int>(n+1,-1));
        return solve(n,n-1,dp);
    }

    int solve(int n, int i, vector<vector<int>> &dp){
        if(n==0)return 1;
        if(i==0)return 0;

        if(dp[i][n] !=-1)return dp[i][n];

        if(i>n){
            return dp[i][n] = solve(n,n,dp);
        }

        int notPick = solve(n,i-1,dp);
        int pick = i*solve(n-i,i,dp);
        return dp[i][n] = max(pick,notPick);
    }
};
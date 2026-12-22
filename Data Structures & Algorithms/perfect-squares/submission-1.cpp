class Solution {
public:
    int numSquares(int n) {
       int res=0;
       unordered_map<int,int> dp;
       return solve(1,res,n,dp); 
    }

    int solve(int i, int res, int n, unordered_map<int,int> &dp){
        if(i*i == n)return 1;
        if(n==0)return 0;
        if(dp.find(n) != dp.end()) return dp[n];
        int minCnt = 1e9;
        if(i*i <= n && res <= n){
            minCnt = min(1+solve(i,res+i*i,n-i*i,dp), solve(i+1,res,n,dp));
        }
        return dp[n] = minCnt;
    }
};
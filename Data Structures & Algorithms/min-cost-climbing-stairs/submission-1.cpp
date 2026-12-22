class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int i = 0;
        vector<int> dp(cost.size()+1,-1);
        return min(minCost(cost,i,cost.size(),dp) , minCost(cost,i+1,cost.size(),dp));
    }

    int minCost(vector<int> &cost, int i, int n, vector<int> &dp){
        if(i >= n)return 0;
        if(dp[i] != -1)return dp[i];
        return dp[i] = cost[i] + min(minCost(cost,i+1,n,dp), minCost(cost,i+2,n,dp));
    }
};

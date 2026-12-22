class Solution {
public:
    int calProfit(vector<int> &prices, int i, int bought, vector<vector<int>>&dp){
        if(i == prices.size()){
            return 0;
        }
        if(dp[i][bought] != -1){
            return dp[i][bought];
        }
        int res = calProfit(prices,i+1,bought,dp);
        if(bought == 1){
            res = max(res , prices[i] + calProfit(prices,i+1,0,dp));
        }else{
            res = max(res, -prices[i] + calProfit(prices,i+1,1,dp));
        }
        dp[i][bought] = res;
        return res;
    }
public:
    int maxProfit(vector<int>& prices) {
        vector<vector<int>> dp(prices.size(), vector<int>(2,-1));
        int profit = calProfit(prices,0,0,dp);
        return profit;
    }
};
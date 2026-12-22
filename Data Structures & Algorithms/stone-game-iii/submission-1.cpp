class Solution {
public:
    string stoneGameIII(vector<int>& stoneValue) {
        int n = stoneValue.size();
        vector<vector<int>> dp(n+1, vector<int>(2,INT_MIN));
        int res = solve(0,1,stoneValue,n,dp);
        if(res == 0) return "Tie";
        return res > 0 ? "Alice" : "Bob";
    }

    int solve(int i, int alice, vector<int> &stoneValue, int n, vector<vector<int>> &dp){
        if(i >= n)return 0;
        if(dp[i][alice] !=INT_MIN)return dp[i][alice];
        int res = alice == 1 ? INT_MIN : INT_MAX;
        int score=0;
        for(int j=i;j<min(i+3,n);j++){
            if(alice==1){
                score += stoneValue[j];
                res = max(res,score+solve(j+1,0,stoneValue,n,dp));
            }else{
                score -= stoneValue[j];
                res = min(res, score + solve(j+1,1,stoneValue,n,dp));
            }   
        }
        return dp[i][alice]  = res;
    }
};
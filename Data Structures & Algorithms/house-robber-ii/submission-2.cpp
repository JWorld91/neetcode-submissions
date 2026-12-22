class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1)return nums[0];
        vector<vector<int>> dp(n+1, vector<int>(2,-1));
        return max(solve(0,1,nums,n,dp),solve(1,0,nums,n,dp));
    }

    int solve(int i, int flag, vector<int> &nums, int n, vector<vector<int>> &dp){
        if(i>= n || (flag && i == n-1)){
            return 0;
        }
        if(dp[i][flag] !=-1)return dp[i][flag];
        return dp[i][flag] = max(solve(i+1,flag,nums,n,dp), nums[i] + solve(i+2,flag,nums,n,dp));
    }
};

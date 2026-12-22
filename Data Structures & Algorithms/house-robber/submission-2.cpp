class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+1,-1);
        return maxProfit(nums,0,n,dp);
    }

    int maxProfit(vector<int> &nums, int i, int n, vector<int> &dp){
        if(i >= n)return 0;
        if(dp[i]!=-1)return dp[i];
        return dp[i] = max(maxProfit(nums,i+1,n,dp), maxProfit(nums,i+2,n,dp) + nums[i]);
    }
};

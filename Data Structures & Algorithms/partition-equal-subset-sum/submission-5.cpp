class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum += nums[i];
        }
        if(sum%2 != 0)return false;
        vector<vector<int>> dp(n+1,vector<int>(sum/2 + 1, -1));
        return solve(nums,sum/2,n-1,dp);
    }

    bool solve(vector<int>&nums, int target, int n, vector<vector<int>> &dp){
        if(n==0){
            return target==0;
        }
        if(target<0){
            return false;
        }
        if(dp[n][target] !=-1)return dp[n][target];
        return dp[n][target] = solve(nums,target,n-1,dp) || solve(nums,target-nums[n],n-1,dp);
    }
};

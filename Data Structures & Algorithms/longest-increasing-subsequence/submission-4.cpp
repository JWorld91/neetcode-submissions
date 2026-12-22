class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<vector<int>> dp(nums.size()+1, vector<int>(nums.size()+1,-1));
        return solve(nums,0,-1,dp);
    }

    int solve(vector<int>&nums, int i, int j, vector<vector<int>> &dp){
        if(i == nums.size())return 0;
        if(dp[i][j+1] !=-1)return dp[i][j+1];
        int lis = solve(nums,i+1,j,dp);
        if(j==-1 || nums[j]<nums[i]){
            lis = max(lis, 1+solve(nums,i+1,i,dp));
        }
        dp[i][j+1] = lis;
        return lis;
    }
};

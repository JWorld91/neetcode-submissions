class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<vector<int>> dp(n, vector<int>(k+1, -1));
        return subSum(nums,0,k,n,dp);
    }

    int subSum(vector<int>&nums, int i,  int m, int n, vector<vector<int>> &dp){
        if(i == n){
            return (m == 0) ? 0 : INT_MAX;
        }

        if(m==0){
            return INT_MAX;
        }

        if(dp[i][m] != -1){
            return dp[i][m];
        }

        int res = INT_MAX, currSum = 0;
        for(int j=i; j<=n-m; j++){
            currSum += nums[j];
            res = min(res, max(currSum, subSum(nums, j+1, m-1, n,dp)));
        }

        dp[i][m] = res;

        return dp[i][m];
    }
};
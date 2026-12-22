class Solution {
public:
    unordered_map<int,int> dp;
    int combinationSum4(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        dp[0] = 1;
        return solve(nums,target);
    }

    int solve(vector<int>&nums, int k){
        if(dp.count(k))return dp[k];
        int res=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<=k){
                res += solve(nums,k-nums[i]);
            }
        }
        dp[k]=res;
        return res;
    }
};
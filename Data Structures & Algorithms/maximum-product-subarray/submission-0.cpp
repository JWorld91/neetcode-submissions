class Solution {
public:
    int maxProduct(vector<int>& nums) {
        return solve(nums, 1, nums[0],nums[0],nums[0]);
    }

    int solve(vector<int> &nums, int i, int currMax, int currMin, int ans){
        if(i == nums.size()) return ans;

        int numMax = max({nums[i], currMax*nums[i], currMin*nums[i]});
        int numMin = min({nums[i], currMax*nums[i], currMin*nums[i]});

        return solve(nums,i+1,numMax, numMin, max(ans,numMax));
    }
};

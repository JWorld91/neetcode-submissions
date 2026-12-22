class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int maxNum=0;
        unordered_set<int> seen(nums.begin(), nums.end());
        for(int i=0;i<nums.size();i++){
            maxNum = max(maxNum,nums[i]);
        }

        int i=1;
        while(i<=maxNum){
            if(seen.find(i) == seen.end()){
                return i;
            }
            i++;
        }
        return i;
    }
};
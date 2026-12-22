class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> ind;
        vector<int> res;
        for(int i=0;i<nums.size();i++){
            int rem = target - nums[i];
            if(ind.find(rem) != ind.end()){
                res.push_back(ind[rem]);
                res.push_back(i);
            }
            ind[nums[i]]=i;
        }
        return res;
    }
};

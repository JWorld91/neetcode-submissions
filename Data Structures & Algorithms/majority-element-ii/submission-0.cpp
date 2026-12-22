class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
        }
        int sz = nums.size();
        vector<int>res;
        for(auto &[key,val] : freq){
            if(val > sz/3){
                res.push_back(key);
            }
        }
        return res;
    }
};
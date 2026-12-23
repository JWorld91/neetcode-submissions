class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        unordered_set<int> seen;
        for(int i=0;i<nums.size();i++){
            seen.insert(nums[i]);
        }
        int i=1;
        while(true){
            if(seen.find(i) == seen.end()){
                return i;
            }
            i++;
        }
        return i;
    }
};
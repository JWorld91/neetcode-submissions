class Solution {
public:
    void sortColors(vector<int>& nums) {
        vector<int> count(3,0);
        for(int i=0;i<nums.size();i++){
            count[nums[i]]++;
        }
        vector<int> res;
        int ind=0;
        for(int i=0;i<count.size();i++){
            int n = count[i];
            for(int j=0;j<n;j++){
                nums[ind++]=i;
            }
        }
    }
};
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> seen(nums.begin(),nums.end());
        int res=0;
        for(auto &n : seen){
            if(seen.find(n-1) == seen.end()){
                int l=1;
                while(seen.find(n+l)!=seen.end()){
                    l++;
                }
                res = max(res,l);
            }
        }
        return res;
    }
};

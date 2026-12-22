class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        priority_queue<pair<int,int>> pq;
        for(auto &pair : mp){
            pq.push({pair.second,pair.first});
        }
        vector<int> res;
        while(k--){
            pair<int,int> p = pq.top();
            int n = p.second;
            pq.pop();
            res.push_back(n);
        }
        return res;
    }
};

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for(int i=0;i<nums.size();i++){
            freq[nums[i]]++;
        }
        priority_queue<pair<int,int>, vector<pair<int,int>> , greater<pair<int,int>>> pq;
        for(auto &pair : freq){
            pq.push({pair.second, pair.first});
            if(pq.size() > k){
                pq.pop();
            }
        }
        vector<int> res;
        while(k--){
            pair<int,int> node = pq.top();
            int ele = node.second;
            pq.pop();
            res.push_back(ele);
        }
        return res;
    }
};

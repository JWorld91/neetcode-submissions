class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;
        for(int i=0;i<points.size();i++){
            int x = points[i][0];
            int y = points[i][1];
            int dist = x*x + y*y;
            pq.push({dist,{x,y}});
        }
        vector<vector<int>> res;
        while(k--){
            pair<int,pair<int,int>> topNode = pq.top();
            pq.pop();
            res.push_back({topNode.second.first,topNode.second.second});
        }
        return res;
    }
};

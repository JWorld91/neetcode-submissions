class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int,int>>> adjGraph(n+1);
        for(auto &edge : times){
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];
            adjGraph[u].push_back({v,w});
        }

        priority_queue<pair<int,int> , vector<pair<int,int>>, greater<pair<int,int>>> pq;
        vector<int> dist(n+1,INT_MAX);
        pq.push({k,0});
        dist[k]=0;
        while(!pq.empty()){
            pair<int,int> top = pq.top();
            pq.pop();
            int node = top.first;
            int d = top.second;
            for(auto nei : adjGraph[node]){
                int v = nei.first;
                int wt = nei.second;
                if(dist[v] > d + wt){
                    dist[v] = d+wt;
                    pq.push({v,d+wt});
                }
            }
        }

        int res = 0;
        for(int i=1;i<=n;i++){
            res = max(res,dist[i]);
        }

        return (res == INT_MAX) ? -1 : res;
    }
};

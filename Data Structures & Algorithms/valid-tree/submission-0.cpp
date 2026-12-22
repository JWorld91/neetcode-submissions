class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() > n-1) return false;
        vector<vector<int>> adjGraph(n);
        unordered_set<int> seen;
        for(auto &it : edges){
            adjGraph[it[0]].push_back({it[1]});
            adjGraph[it[1]].push_back({it[0]});
        }

        queue<pair<int,int>> q;
        q.push({0,-1});
        seen.insert(0);
        while(!q.empty()){
            pair<int,int> p = q.front();
            q.pop();
            int node = p.first;
            int parent = p.second;
            for(auto nei : adjGraph[node]){
                if(nei == parent)continue;
                if(seen.count(nei))return  false;
                if(!seen.count(nei)){
                    seen.insert(nei);
                    q.push({nei,node});
                }
            }
        }
        return seen.size() == n;
    }
};

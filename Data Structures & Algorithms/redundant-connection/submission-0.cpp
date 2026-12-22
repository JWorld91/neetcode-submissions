class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> indegree(n+1,0);
        vector<vector<int>> graph(n+1);
        for(auto &it : edges){
            int u = it[0];
            int v = it[1];
            graph[u].push_back(v);
            graph[v].push_back(u);
            indegree[u]++;
            indegree[v]++;
        }

        queue<int> q;
        for(int i=0;i<=n;i++){
            if(indegree[i]==1){
                q.push(i);
            }
        }

        while(!q.empty()){
            int node = q.front();
            q.pop();
            indegree[node]--;
            for(auto &it : graph[node]){
                indegree[it]--;
                if(indegree[it]==1){
                    q.push(it);
                }
            }
        }

        for(int i=n-1 ; i>=0 ; i--){
            int u = edges[i][0], v = edges[i][1];
            if(indegree[u] == 2 && indegree[v]){
                return {u,v};
            }
        }

        return {};
    }
};

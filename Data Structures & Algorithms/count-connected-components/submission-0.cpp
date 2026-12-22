class Solution {
public:
    void bfs(vector<vector<int>> &graph, int src, vector<bool>&vis){
        queue<int> q;
        q.push(src);
        vis[src]=true;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(auto &it : graph[node]){
                if(!vis[it]){
                    vis[it] = true;
                    q.push(it);
                }
            }
        }
    }
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> graph(n);
        for(auto &it : edges){
            graph[it[0]].push_back(it[1]);
            graph[it[1]].push_back(it[0]);
        }

        vector<bool> vis(n);
        int res=0;
        for(int i=0;i<n;i++){
            if(!vis[i]){
                bfs(graph,i,vis);
                res++;
            }
        }
        return res;

    }
};

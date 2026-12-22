class Solution {
public:
    bool bfs(vector<vector<int>>& graph, int src, int dest, int numNodes){
        queue<int> q;
        q.push(src);
        vector<bool> vis(numNodes, false);
        vis[src] = true;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            if(node == dest) return true;
            for(auto it : graph[node]){
                if(!vis[it]){
                    vis[it] = true;
                    q.push(it);
                }
            }
        }
        return false;
    }
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector<vector<int>> adjGraph(numCourses);
        for(auto &it : prerequisites){
            adjGraph[it[0]].push_back(it[1]);
        }
        vector<bool> res;
        for(int i=0;i<queries.size();i++){
            bool valid = bfs(adjGraph,queries[i][0],queries[i][1],numCourses);
            res.push_back(valid);
        }
        return res;
    }
};
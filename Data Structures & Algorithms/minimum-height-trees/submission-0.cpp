class Solution {
public:
    int dfs(int node, int parent, vector<vector<int>>&adjGraph){
        int ht = 0;
        for(auto &it : adjGraph[node]){
            if(it == parent){
                continue;
            }
            ht = max(ht, 1 + dfs(it, node, adjGraph));
        }
        return ht;
    }
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adjGraph(n);
        for(auto &it : edges){
            adjGraph[it[0]].push_back(it[1]);
            adjGraph[it[1]].push_back(it[0]);
        }

        int currht = n;
        vector<int> res;
        for(int i=0;i<n;i++){
            int ht = dfs(i,-1,adjGraph);
            if(currht == ht){
                res.push_back(i);
            }else if(currht > ht){
                currht = ht;
                res = {i};
            }
        }

        return res;
    }
};
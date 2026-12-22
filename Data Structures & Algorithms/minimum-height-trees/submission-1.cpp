class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        if(n == 1)return {0};
        vector<vector<int>> adjGraph(n);
        for(auto &it : edges){
            adjGraph[it[0]].push_back(it[1]);
            adjGraph[it[1]].push_back(it[0]);
        }

        vector<int> degree(n);
        queue<int> leaves;
        for(int i=0;i<n;i++){
            degree[i] = adjGraph[i].size();
            if(degree[i]==1){
                leaves.push(i);
            }
        }

        while(!leaves.empty()){
            if(n<=2){
                vector<int> res;
                while(!leaves.empty()){
                    int node = leaves.front();
                    leaves.pop();
                    res.push_back(node);
                }
                return res;
            }

            int sz = leaves.size();
            for(int i=0;i<sz;i++){
                int node = leaves.front();
                leaves.pop();
                n--;
                
                for(auto it : adjGraph[node]){
                    degree[it]--;
                    if(degree[it] == 1){
                        leaves.push(it);
                    }
                }
            }
        }

        return {};

    }
};
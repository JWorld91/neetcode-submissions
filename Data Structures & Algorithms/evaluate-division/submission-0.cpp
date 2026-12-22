class Solution {
public:
    double bfs(string src, string target, unordered_map<string,vector<pair<string,double>>> &adjGraph){
        if(!adjGraph.count(src) || !adjGraph.count(target))return -1.0;
        queue<pair<string,double>> q;
        unordered_set<string> vis;
        q.push({src,1.0});
        vis.insert(src);
        while(!q.empty()){
            pair<string,double> p = q.front();
            string node = p.first;
            double val = p.second;
            q.pop();
            if(node == target)return val;
            for(auto &[nei, wt] : adjGraph[node]){
                if(!vis.count(nei)){
                    vis.insert(nei);
                    q.emplace(nei, val*wt);
                }
            }
        }
        return -1.0;
    }
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        int n = equations.size();
        unordered_map<string,vector<pair<string,double>>> adjGraph;
        for(int i=0;i<n;i++){
            string u = equations[i][0];
            string v = equations[i][1];
            adjGraph[u].emplace_back(v,values[i]);
            adjGraph[v].emplace_back(u,1.0/values[i]);
        }

        vector<double> res;
        for(int i=0;i<queries.size();i++){
            string src = queries[i][0];
            string target = queries[i][1];
            res.push_back(bfs(src,target,adjGraph));
        }

        return res;
    }
};
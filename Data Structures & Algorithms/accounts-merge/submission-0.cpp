class Solution {
    unordered_map<string,int> emailIdx;
    vector<string> emails;
    unordered_map<int,int> emailToAcc;
    unordered_map<int,vector<string>> emailToGroup;

    void bfs(int src, int accId, vector<bool>&vis,  vector<vector<int>> &adj){
        queue<int> q;
        q.push(src);
        vis[src]=true;

        while(!q.empty()){

            int node = q.front();
            q.pop();
            emailToGroup[accId].push_back(emails[node]);
            for(int &neighbor : adj[node]){
                if(!vis[neighbor]){
                    vis[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }
    }

public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        int ind = 0;
        for(int i=0;i<n;i++){
            vector<string>& account = accounts[i];
            for(int j=1;j<account.size();j++){
                string& email = account[j];
                if(emailIdx.find(email) == emailIdx.end()){
                    emails.push_back(email);
                    emailIdx[email] = ind;
                    emailToAcc[ind] = i;
                    ind++;
                }
            }
        }

        vector<vector<int>> graph(ind);
        for(auto &account : accounts){
            for(int i=2;i<account.size();i++){
                int id1 = emailIdx[account[i]];
                int id2 = emailIdx[account[i-1]]; 
                cout<<"id1 "<<id1<<" id2 - "<<id2<<"\n";
                graph[id1].push_back(id2);
                graph[id2].push_back(id1);
            }
        }

        vector<bool> visited(ind,false);
        for(int i=0;i<ind;i++){
            if(!visited[i]){
                int accId = emailToAcc[i];
                bfs(i,accId,visited,graph);
            }
        }

        vector<vector<string>> res;
        for(auto& [accId, group] : emailToGroup){
            sort(group.begin(), group.end());
            vector<string> merged;
            merged.push_back(accounts[accId][0]);
            merged.insert(merged.end(), group.begin(), group.end());
            res.push_back(merged);
        }

        return res;
    }
};
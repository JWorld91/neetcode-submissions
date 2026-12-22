class DSU{
    vector<int> parent;
    vector<int> rank;

public:
    DSU(int n){
        parent.resize(n);
        rank.resize(n,1);
        for(int i=0;i<n;i++){
            parent[i] = i;
        }
    }

    int find(int x){
        if(x != parent[x]){
            return x = find(parent[x]);
        }
        return parent[x];
    }

    bool unionSet(int x, int y){
        int p1 = parent[x];
        int p2 = parent[y];

        if(p1 == p2){
            return false;
        }

        if(rank[p1] > rank[p2]){
            rank[p1] += rank[p2];
            parent[p2] = p1;
        } else{
            rank[p2] += rank[p1];
            parent[p1] = p2;
        }
        return true;
    }

};
class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        DSU dsu(n);
        unordered_map<string,int> emailAcc;
        for(int i=0;i<n;i++){
            for(int j=1;j<accounts[i].size();j++){
                string email = accounts[i][j];
                if(emailAcc.count(email)){
                    dsu.unionSet(i,emailAcc[email]);     
                }else{
                    emailAcc[email] = i;
                }
            }
        }

        map<int,vector<string>> emailGroup;
        for(auto &[email, accId] :  emailAcc){
            int parent = dsu.find(accId);
            emailGroup[parent].push_back(email);
        }

        vector<vector<string>> res;
        for(auto &[accId, emails] : emailGroup){
            sort(emails.begin(),emails.end());
            vector<string> merger;
            merger.push_back(accounts[accId][0]);
            merger.insert(merger.end(), emails.begin(), emails.end());
            res.push_back(merger);
        }

        return res;
    }
};
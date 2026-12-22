class DSU{
    vector<int> parent;
    vector<int> rank;
public:
    DSU(int n){
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0;i<n;i++){
            parent[i] = i;
        }
    }

    int find(int x){
        if(parent[x] == x){
            return parent[x];
        }
        return parent[x] = find(parent[x]);
    }

    int unionSet(int x, int y){
        int p1 = find(x);
        int p2 = find(y);
        if(p1 == p2)return false;

        if(rank[p1] > rank[p2]){
            parent[p2] = p1;
        }else if(rank[p2] > rank[p1]){
            parent[p1] = p2;
        }else{
            parent[p2] = p1;
            rank[p1]++;
        }

        return true;
    }
};
class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n-1) return false;
        DSU dsu(n);
        for(int i=0;i<edges.size();i++){
            if(!dsu.unionSet(edges[i][0], edges[i][1])){
                return false;
            }
        }
        return true;
    }
};

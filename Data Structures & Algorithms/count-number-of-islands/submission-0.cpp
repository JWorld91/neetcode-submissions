class Solution {
public:
    void bfsGraph(vector<vector<char>>&grid, int r,int c, vector<vector<bool>> &vis, int row,int col){
        queue<pair<int,int>> q;
        q.push({r,c});
        vector<int> dirR = {0,1,0,-1};
        vector<int> dirC = {1,0,-1,0};

        while(!q.empty()){
            pair<int,int> island = q.front();
            q.pop();
            for(int k=0;k<4;k++){
                int nr = island.first + dirR[k];
                int nc = island.second + dirC[k];
                if(nr >=0 && nc>=0 && nr<row && nc < col && grid[nr][nc]=='1' && !vis[nr][nc]){
                    vis[nr][nc] = true;
                    q.push({nr,nc});
                }
            }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<bool>> vis(row, vector<bool>(col , false));
        int count=0;
        for(int r=0;r<row;r++){
            for(int c=0;c<col;c++){
                if(!vis[r][c] && grid[r][c] == '1'){
                    count++;
                    bfsGraph(grid,r,c,vis,row,col);
                }
            }
        }
        return count;
    }
};

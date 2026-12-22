class Solution {
public:
    int bfs(vector<vector<int>>&grid, int r, int c, vector<vector<bool>>&vis, int row, int col){
        queue<pair<int,int>> q;
        q.push({r,c});
        vis[r][c] = true;
        int area = 1;
        vector<int> dirR = {0,1,0,-1};
        vector<int> dirC = {1,0,-1,0};
        while(!q.empty()){
            pair<int,int> front = q.front();
            q.pop();
            for(int k=0;k<4;k++){
                int nr = front.first + dirR[k];
                int nc = front.second + dirC[k];
                if(nr >=0 && nc >= 0 && nr < row && nc < col && grid[nr][nc] == 1 && !vis[nr][nc]){
                    area++;
                    vis[nr][nc] = true;
                    q.push({nr,nc});
                }
            }
        }   
        return area;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<bool>> vis(row,vector<bool>(col,false));
        int area = 0;
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(!vis[i][j] && grid[i][j]==1){
                    area = max(area,bfs(grid,i,j,vis,row,col));
                }
            }
        }
        return area;
    }
};

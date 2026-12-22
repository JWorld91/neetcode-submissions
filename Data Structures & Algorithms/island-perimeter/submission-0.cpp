class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<bool>> vis(row, vector<bool>(col,false));
        queue<pair<int,int>> q;
        int perimeter = 0;
        vector<int> r = {1,0,-1,0};
        vector<int> c = {0,1,0,-1};
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(!vis[i][j] && grid[i][j] == 1){
                q.push({i,j});
                vis[i][j] = true;
                while(!q.empty()){
                    pair<int,int> ind = q.front();
                    q.pop();
                    for(int k=0;k<4;k++){
                        int nr = ind.first + r[k];
                        int nc = ind.second + c[k];
                        if(nr < 0 || nr >= row || nc < 0 || nc >= col || grid[nr][nc] == 0){
                            perimeter++;
                        }
                        else if(!vis[nr][nc]){
                            vis[nr][nc] = true;
                            q.push({nr,nc});
                        }
                    }
                }
                }
                
            }
        }
        return perimeter;
    }
};
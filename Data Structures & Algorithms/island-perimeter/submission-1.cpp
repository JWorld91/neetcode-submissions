class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        vector<vector<bool>> vis(row, vector<bool>(col,false));
        vector<int> dirR = {1,0,-1,0};
        vector<int> dirC = {0,1,0,-1};
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(!vis[i][j] && grid[i][j]==1){
                    queue<pair<int,int>> q;
                    vis[i][j] = true;
                    q.push({i,j});
                    int perimeter = 0;
                    while(!q.empty()){
                        pair<int,int> block = q.front();
                        q.pop();
                        for(int k=0;k<4;k++){
                            int nr = block.first + dirR[k];
                            int nc = block.second + dirC[k];
                            if(nr < 0 || nc < 0 || nr >= row || nc >= col || grid[nr][nc]==0){
                                perimeter++;
                            }else if(!vis[nr][nc]){
                                vis[nr][nc] = true;
                                q.push({nr,nc});
                            }
                        }
                    }
                    return perimeter;
                }
            }
        }
        return 0;
    }
};
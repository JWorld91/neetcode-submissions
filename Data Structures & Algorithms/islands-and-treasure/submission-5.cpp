class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        queue<pair<int,int>> q;
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }

        vector<int> dirR = {0,1,0,-1};
        vector<int> dirC = {1,0,-1,0};

        while(!q.empty()){
            pair<int,int> front = q.front();
            int r = front.first;
            int c = front.second;
            q.pop();
            for(int k=0;k<4;k++){
                int nr = r + dirR[k];
                int nc = c + dirC[k];
                if(nr < 0 || nc < 0 || nr >= row || nc >= col || grid[nr][nc] != INT_MAX){
                    continue;
                }
                grid[nr][nc] = grid[r][c] + 1;
                q.push({nr,nc});
            }
        }
    }
};

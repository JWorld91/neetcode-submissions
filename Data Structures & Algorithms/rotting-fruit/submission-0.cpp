class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int row = grid.size();
        int col = grid[0].size();
        int fresh=0;
        queue<pair<int,int>> q;
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(grid[i][j]==1){
                    fresh++;
                }
                if(grid[i][j]==2){
                    q.push({i,j});
                }
            }
        }

        vector<int> dirR = {0,1,0,-1};
        vector<int> dirC = {1,0,-1,0};
        int ans=0;
        while(!q.empty() && fresh>0){
            int size = q.size();
            for(int i=0;i<size;i++){
                pair<int,int> front = q.front();
                int r = front.first;
                int c = front.second;
                q.pop();
                for(int k=0;k<4;k++){
                    int nr = r + dirR[k];
                    int nc = c + dirC[k];
                    if(nr >= 0 && nc >= 0 && nr < row && nc < col && grid[nr][nc] == 1){
                        fresh--;
                        grid[nr][nc] = 2;
                        q.push({nr,nc});
                    }
                }
            }
            ans++;
        }   
        return (fresh==0) ? ans : -1;
    }
};

class Solution {
public:
    void bfs(vector<vector<bool>> &ocean, queue<pair<int,int>> &q, vector<vector<int>> &heights){
        vector<int> dirR = {0,1,0,-1};
        vector<int> dirC = {1,0,-1,0};
        while(!q.empty()){
            pair<int,int> front = q.front();
            q.pop();
            int r = front.first;
            int c = front.second;
            ocean[r][c] = true;
            for(int k=0;k<4;k++){
                int nr = r + dirR[k];
                int nc = c + dirC[k];
                if(nr >= 0 && nc >= 0 && nr < heights.size() && nc < heights[0].size() && 
                    heights[nr][nc] >= heights[r][c] && !ocean[nr][nc]){
                        q.push({nr,nc});
                    }
            }
        }
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int row = heights.size();
        int col = heights[0].size();
        vector<vector<bool>> pac(row, vector<bool>(col,false));
        vector<vector<bool>> atl(row, vector<bool>(col,false));
        queue<pair<int,int>> pacq;
        queue<pair<int,int>> atlq;
        for(int i=0;i<row;i++){
            pacq.push({i,0});
            atlq.push({i,col-1});
        }
        for(int i=0;i<col;i++){
            pacq.push({0,i});
            atlq.push({row-1,i});
        }

        bfs(pac,pacq,heights);
        bfs(atl,atlq,heights);

        vector<vector<int>> res;
        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(pac[i][j] && atl[i][j]){
                    res.push_back({i,j});
                }
            }
        }
        return res;
    }
};

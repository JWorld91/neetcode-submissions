class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int row = board.size();
        int col = board[0].size();

        queue<pair<int,int>> q;
        for(int i=0;i<row;i++){
            if(board[i][0] == 'O'){
                q.push({i,0});
                board[i][0] = 'y';
            }
            if(board[i][col-1] == 'O'){
                board[i][col-1]='y';
                q.push({i,col-1});
            }
        }

        for(int j=0;j<col;j++){
            if(board[0][j] == 'O' ){
                q.push({0,j});
                board[0][j] = 'y';
            }
            if(board[row-1][j] == 'O'){
                q.push({row-1,j});
                board[row-1][j]='y';
            }
        }

        vector<int> dirR = {0,1,0,-1};
        vector<int> dirC = {1,0,-1,0};

        while(!q.empty()){
            pair<int,int> p = q.front();
            int r = p.first;
            int c = p.second;
            q.pop();
            for(int k=0;k<4;k++){
                int nr = r + dirR[k];
                int nc = c + dirC[k];

                if(nr >=0 && nc >=0 && nr < row && nc < col && board[nr][nc] == 'O'){
                    board[nr][nc] = 'y';
                    q.push({nr,nc});
                }
            }
        }

        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(board[i][j]=='O'){
                    board[i][j] = 'X';
                }
            }
        }

        for(int i=0;i<row;i++){
            for(int j=0;j<col;j++){
                if(board[i][j]=='y'){
                    board[i][j] = 'O';
                }
            }
        }
    }
};

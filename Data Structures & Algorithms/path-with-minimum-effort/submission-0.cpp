class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int row = heights.size();
        int col = heights[0].size();
        vector<vector<int>> dist(row, vector<int>(col , INT_MAX));
        priority_queue<vector<int>, vector<vector<int>> , greater<>> pq;
        pq.push({0,0,0});
        dist[0][0] = 0;
        vector<int> dirR = {0,1,0,-1};
        vector<int> dirC = {1,0,-1,0};
        while(!pq.empty()){
            vector<int> top = pq.top();
            pq.pop();
            int d = top[0];
            int r = top[1];
            int c = top[2];
            if(r == row-1 && c == col-1)return d;
            if(dist[r][c] < d)continue;

            for(int k=0;k<4;k++){
                int newR = r + dirR[k];
                int newC = c + dirC[k];

                if(newR < 0 || newC < 0 || newR >= row || newC >= col)continue;

                int nDist = max(d, abs(heights[r][c] - heights[newR][newC]));
                if(nDist < dist[newR][newC]){
                    dist[newR][newC] = nDist;
                    pq.push({nDist,newR,newC});
                }
            }
        }
        return 0;
    }
};
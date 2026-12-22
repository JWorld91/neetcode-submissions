class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        sort(trips.begin(), trips.end(), [](const vector<int> &a, vector<int> &b){
            return a[1] < b[1];
        });

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        int currPass = 0;
        for(int i=0;i<trips.size();i++){
            int cap = trips[i][0], start = trips[i][1], end = trips[i][2];
            while(!pq.empty() && pq.top().first <= start){
                currPass -= pq.top().second;
                pq.pop();
            }

            currPass += cap;
            if(currPass > capacity){
                return false;
            }

            pq.push({end,cap});
        }
        return true;
    }
};
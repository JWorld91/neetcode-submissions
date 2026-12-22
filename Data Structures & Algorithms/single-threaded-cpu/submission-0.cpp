class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> available;
        priority_queue<array<int,3>, vector<array<int,3>>, greater<>> pending;

        int n = tasks.size();
        for(int i=0;i<n;i++){
            pending.push({tasks[i][0],tasks[i][1],i});
        }

        vector<int> res;
        long long time=0;
        while(!pending.empty() || !available.empty()){
            while(!pending.empty() && pending.top()[0] <= time){
                auto [enqTime, procTime, index] = pending.top();
                pending.pop();
                available.push({procTime,index});
            }
            if(available.empty()){
                time = pending.top()[0];
                continue;
            }

            auto [processTime, ind] = available.top();
            time += processTime;
            res.push_back(ind);
            available.pop();
        }

        return res;
    }
};
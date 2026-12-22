class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> count(26,0);
        for(int i=0;i<tasks.size();i++){
            count[tasks[i]-'A']++;
        }

        priority_queue<int> pq;
        for(int i=0;i<26;i++){
            if(count[i]>0){
                pq.push(count[i]);
            }
        }

        int time=0;
        queue<pair<int,int>> q;
        while(!pq.empty() || !q.empty()){
            time++;
            if(pq.empty()){
                time = q.front().second;
            }else{
                int cnt = pq.top() - 1;
                pq.pop();
                if(cnt > 0){
                    q.push({cnt,time+n});
                }
            }

            if(!q.empty() && q.front().second == time){
                pq.push(q.front().first);
                q.pop();
            }
        }

        return time;

    }
};

class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits, vector<int>& capital) {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;
        priority_queue<int> maxProfit;
        for(int i=0;i<profits.size();i++){
            pq.push({capital[i],profits[i]});
        }
        
        while( k>0){
            while(!pq.empty() && pq.top().first <= w){
                maxProfit.push(pq.top().second);
                pq.pop();
            }
    
            if(maxProfit.empty()){
                break;
            }
            w += maxProfit.top();
            maxProfit.pop();
            k--;
        }

        return w;


    }
};
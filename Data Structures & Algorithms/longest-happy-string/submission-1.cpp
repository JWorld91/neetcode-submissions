class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        priority_queue<pair<int,int>> pq;
        if(a>0)pq.push({a,'a'});
        if(b>0)pq.push({b,'b'});
        if(c>0)pq.push({c,'c'});

        string res;
        while(!pq.empty()){
            auto [frq,c] = pq.top();
            pq.pop();
            if(res.size()>1 && res[res.size()-1] == c && res[res.size()-2] == c){
                if(pq.empty())break;
                auto [freq, ch] = pq.top();
                pq.pop();
                res += ch;
                if(--freq>0)pq.push({freq,ch});
                pq.push({frq,c});
            }else{
                res += c;
                if(--frq>0){
                    pq.push({frq,c});
                }
            }
        }
        return res;
    }
};
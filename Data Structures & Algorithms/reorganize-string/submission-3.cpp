class Solution {
public:
    string reorganizeString(string s) {
        vector<int> cnt(26,0);
        for(int i=0;i<s.size();i++){
            cnt[s[i]-'a']++;
        }

        priority_queue<pair<int,char>> pq;
        for(int i=0;i<26;i++){
            if(cnt[i]>0){
                pq.push({cnt[i],'a'+i});
            }
        }

        string res="";
        pair<int,char> prev = {0,'#'};
        while(!pq.empty() || prev.first > 0){
            if(prev.first > 0 && pq.empty()){
                return "";
            }

            auto [freq,c] = pq.top();
            res += c;
            freq--;
            pq.pop();

            if(prev.first >  0){
                pq.push(prev);
            }

            prev = {freq,c};
        }

        return res;
    }
};
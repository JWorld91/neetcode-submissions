class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        int orderMap[26] = {0};
        for(int i=0;i<order.size();i++){
            orderMap[order[i] - 'a'] = i;
        }

        auto compare = [&](const string &a , const string &b){
            for(int i=0;i<min(a.size(), b.size());i++){
                if(a[i] != b[i]){
                    return orderMap[a[i]-'a'] < orderMap[b[i]-'a'];
                }
            }
            return a.size() < b.size();
        };

        return is_sorted(words.begin(),words.end(),compare);
    }
};
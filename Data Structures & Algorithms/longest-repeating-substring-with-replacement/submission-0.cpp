class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_set<char> charSet(s.begin(), s.end());
        int n = s.length();
        int res=0;
        for(auto &c : charSet){
            int l=0,cnt=0;
            for(int r=0;r<n;r++){
                if(s[r] == c){
                    cnt++;
                }
                while((r-l+1)-cnt > k){
                    if(s[l] == c){
                        cnt--;
                    }
                    l++;
                }
                res = max(res, r-l+1);
            }
        }
        return res;
    }
};

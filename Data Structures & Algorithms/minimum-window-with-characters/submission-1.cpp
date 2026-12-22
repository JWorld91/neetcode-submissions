class Solution {
public:
    string minWindow(string s, string t) {
        if(t.empty()) return "";
        unordered_map<char,int> freqt, window;
        for(int i=0;i<t.length();i++){
            freqt[t[i]]++;
        }

        int have=0, need = freqt.size();
        int l=0;
        int len = INT_MAX;
        pair<int,int> res = {-1,-1};

        for(int r=0;r<s.length();r++){
            window[s[r]]++;
            if(freqt.count(s[r]) && freqt[s[r]] == window[s[r]]){
                have++;
            }

            while(have == need){
                if(r-l+1 < len){
                    len = r - l + 1;
                    res = {l,r};
                }

                window[s[l]]--;
                if(freqt.count(s[l]) && window[s[l]]  < freqt[s[l]]){
                    have--;
                }
                l++;
            }
        }

        return (len == INT_MAX) ? "" : s.substr(res.first, len);
    }
};

class Solution {
public:
    unordered_map<int,bool> dp;
    bool wordBreak(string s, vector<string>& wordDict) {
        dp[s.length()] = true;
        return solve(s, wordDict, 0);
    }

    bool solve(string &s , vector<string> &word, int i){
        if(dp.find(i) != dp.end())return dp[i];

        for(const string& w: word){
            if(i + w.length() <= s.length() &&  s.substr(i,w.length()) == w ){

                if(solve(s,word,i+w.length())){
                    dp[i] = true;
                    return true;
                }
            }
        }
        dp[i] = false;
        return false;
    }
};

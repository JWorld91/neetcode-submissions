class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.size();
        int maxLen = 0;
        int startInd = 0;
        vector<vector<bool>> dp(n, vector<bool>(n,false));

        for(int i=n-1;i>=0;i--){
            for(int j=i;j<n;j++){
                if(s[i] == s[j] && (j-i <=2 || dp[i+1][j-1])){
                    dp[i][j] = true;
                    if(maxLen < j-i+1){
                        maxLen = j-i+1;
                        startInd = i;
                    }
                }
            }
        }

        return s.substr(startInd, maxLen);
    }

};

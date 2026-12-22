class Solution {
public:
    string reorganizeString(string s) {
        int n = s.length();
        vector<int> cnt(26,0);
        for(int i=0;i<n;i++){
            cnt[s[i]-'a']++;
        }

        int maxFreq = INT_MIN;
        for(int i=0;i<26;i++){
            maxFreq = max(maxFreq,cnt[i]);
        }
        string res="";
        if(maxFreq > (n+1)/2){
            return res;
        }

        while(res.size() < n){
            int maxInd = findMaxElement(cnt);
            char c = 'a' + maxInd;
            res += c;
            cnt[maxInd]--;

            if(cnt[maxInd] == 0){
                continue;
            }

            int temp = cnt[maxInd];
            cnt[maxInd] = INT_MIN;
            int nxtMaxInd = findMaxElement(cnt);
            char nc = 'a' + nxtMaxInd;
            res += nc;
            cnt[nxtMaxInd]--;
            cnt[maxInd] = temp;
        }
        return res;
    }

    int findMaxElement(vector<int> &cnt){
        int maxi=0;
        for(int i=i;i<cnt.size()-1;i++){
            if(cnt[i] > cnt[maxi]){
                maxi = i;
            }
        }
        return maxi;
    }
};
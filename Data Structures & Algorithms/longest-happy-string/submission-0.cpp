class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
       vector<int> freq = {a,b,c};
       string res;
       int repeat = -1;
       while(true){
            int maxInd = getMaxInd(freq,repeat);
            if(maxInd == -1){
                break;
            }
            res += 'a'+maxInd;
            freq[maxInd]--;
           

            if(res.size()>1 && res.back() == res[res.size()-2]){
                repeat = maxInd;
            }else{
                repeat = -1;
            }
       }
       return res;
    }

    int getMaxInd(vector<int> &freq, int &repeat){
        int ind = -1; int maxFreq=0;
        for(int i=0;i<3;i++){
            if(i==repeat || freq[i]==0){
                continue;
            }
            if(maxFreq < freq[i]){
                maxFreq = freq[i];
                ind = i;
            }
        }
        return ind;
    }
};
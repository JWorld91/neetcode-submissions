class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> freqS1(26,0);
        for(int i=0;i<s1.length();i++){
            freqS1[s1[i]-'a']++;
        }

        int l=0,r=l+s1.length()-1;
        while(r<s2.length()){
            string s = s2.substr(l,r-l+1);
            cout<<"subStr - "<<s<<"\n";
            vector<int> freqS2(26,0);
            for(int i=0;i<s.length();i++){
                freqS2[s[i]-'a']++;
            }
            if(isSame(freqS1,freqS2)){
                return true;
            }
            l++;
            r++;
        }
        return false;
    }

    bool isSame(vector<int> freqS1, vector<int> freqS2){
        for(int i=0;i<26;i++){
            cout<<"freq1 "<<freqS1[i]<<" freq2 "<<freqS2[i]<<"\n";
            if(freqS1[i] != freqS2[i]){
                return false;
            }
        }
        return true;
    }
};

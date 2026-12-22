class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        int n = strs.size();
        string first = strs[0];
        string second = strs[n-1];
        int l = min(first.length(),second.length());
        string s = "";
        for(int i=0;i<l;i++){
            if(first[i] != second[i]){
                return s;
            }
            s += first[i];
        }
        return s;
    }
};
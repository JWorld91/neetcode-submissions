class Solution {
    public String longestCommonPrefix(String[] strs) {
        int n = strs.length;
        if(n == 0)return "";
        if(n == 1)return strs[0];
        int i=0,j=i+1;
        String ans="";
        while(i<j && j<n){
            char[] s = strs[i].toCharArray();
            char[] t = strs[j].toCharArray();
            int k=0;
            String substr="";
            int l = Math.min(s.length,t.length);
            if(l==0){
                return "";
            }
            System.out.println(l);
            while(k<l){
                if(s[k] != t[k]){
                    break;
                }
                substr+=s[k];
                k++;
            }
            System.out.println(substr);
            if(ans==""){
                ans = substr;
            }else{
                if(ans.length() > substr.length()){
                    ans = substr;
                }else{
                    ans = ans;
                }
            }
            i++;
            j++;
        }
        return ans;
    }
}
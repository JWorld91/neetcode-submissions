class Solution {
    public boolean isValidAnagram(char[] s, char[] t){
        if(s.length != t.length) return false;
        Arrays.sort(s);
        Arrays.sort(t);
        for(int i=0;i<s.length;i++){
            if(s[i]!=t[i])
                return false;
        }
        return true;

    }
    public List<List<String>> groupAnagrams(String[] strs) {
        boolean[] seen = new boolean[strs.length];         
        List<List<String>> ans = new ArrayList<>(); 
        for(int i=0;i<strs.length;i++){
            if (seen[i]) continue;    
            List<String> list = new ArrayList<>(); 
            list.add(strs[i]);
            seen[i]=true;  
            for(int j=i+1;j<strs.length;j++){
                if(!seen[j] && isValidAnagram(strs[i].toCharArray(),strs[j].toCharArray())){
                    list.add(strs[j]);
                    seen[j]=true;
                }
            }
            ans.add(list);
        }
        return ans;
    }
}

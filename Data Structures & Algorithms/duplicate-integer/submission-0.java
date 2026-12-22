class Solution {
    public boolean hasDuplicate(int[] nums) {
        int n = nums.length;
        Set<Integer> seen = new HashSet<>();
        for(int value : nums){
            if(seen.contains(value)){
                return true;
            }else{
                seen.add(value);
            }
        }
        return false;
    }
}
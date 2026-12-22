class Solution {
public:
    int integerBreak(int n) {
        return solve(n,n-1);
    }

    int solve(int n, int i){
        if(min(i,n)==0)return 1;
        if(i>n){
            return solve(n,n);
        }

        return max(i*solve(n-i,i), solve(n,i-1));
    }
};
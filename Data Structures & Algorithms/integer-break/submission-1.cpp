class Solution {
public:
    int integerBreak(int n) {
        return solve(n,n-1);
    }

    int solve(int n, int i){
        if(n==0)return 1;
        if(i==0)return 0;


        if(i>n){
            return solve(n,n);
        }

        int notPick = solve(n,i-1);
        int pick = i*solve(n-i,i);
        return max(pick,notPick);
    }
};
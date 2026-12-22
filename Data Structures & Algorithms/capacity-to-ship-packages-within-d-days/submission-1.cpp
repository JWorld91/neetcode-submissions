class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int l = 0, r = 0;
        for(int i=0;i<weights.size();i++){
            l = max(l,weights[i]);
            r += weights[i];
        }
        int res=INT_MAX;
        while(l<=r){
            int m = (l+r)/2;
            if(canShip(weights,days,m)){
                res = min(res,m);
                r = m-1;
            }else{
                l = m+1;
            }
        }
        return res;
    }

    bool canShip(vector<int>& weights, int days, int res){
        int ship=1, cap = res;
        for(int i=0;i<weights.size();i++){
            if(cap - weights[i] < 0){
                ship++;
                if(ship > days){
                    return false;
                }
                cap = res;
            }
            cap -= weights[i];
        }
        return true;
    }
};
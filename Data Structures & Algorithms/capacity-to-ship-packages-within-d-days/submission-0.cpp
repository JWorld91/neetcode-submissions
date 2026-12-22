class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int res = 0;
        for(int i=0;i<weights.size();i++){
            res = max(res, weights[i]);
        }
        while(true){
            int ship = 1, cap = res;
            for(int i=0;i<weights.size();i++){
                if(cap - weights[i] < 0){
                    ship++;
                    cap = res;
                }
                cap -= weights[i];
            }
            if(ship<= days){
                return res;
            }
            res++;
        }
        return res;
    }
};
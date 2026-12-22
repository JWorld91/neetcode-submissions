class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = 0;
        for(int i=0;i<piles.size();i++){
            r = max(r, piles[i]);
        }
        int res=0;
        cout<<"l  - "<<l<<" r - "<<r<<"\n";
        while(l<=r){
            int m = (l+r)/2;
            long long time = 0;
            for(int i=0;i<piles.size();i++){
                time += ceil((double)piles[i]/m);
            }
            if(time <= h){
                res =  m;
                r = m-1;
            }else{
                l = m+1;
            }
        }
        return res;
    }
};

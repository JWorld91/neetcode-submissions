class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int n = arr.size();
        int ind=0;
        for(int i=1;i<n;i++){
            if(abs(arr[ind] - x) > abs(arr[i]-x)){
                ind = i;
            }
        }
        int l=ind-1, r=ind+1;
        vector<int> res = {arr[ind]};
        while(res.size() < k){
            if(l>=0 && r < n){
                if(abs(arr[l] - x) <= abs(arr[r] - x)){
                    res.push_back(arr[l]);
                    l--;
                }else{
                    res.push_back(arr[r]);
                    r++;
                }
            }else if(l>=0){
                res.push_back(arr[l]);
                l--;
            }else{
                res.push_back(arr[r]);
                r++;
            }
        }
        sort(res.begin(), res.end());
        return res;
    }
};
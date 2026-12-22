class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> maxLeft(n);
        vector<int> maxRight(n);
        maxLeft[0] = height[0];
        for(int i=1;i<n;i++){
            maxLeft[i] = max(maxLeft[i-1],height[i]);
        }
        maxRight[n-1] = height[n-1];
        for(int j=n-2;j>=0;j--){
            maxRight[j] = max(maxRight[j+1],height[j]);
        }

        int res=0;
        for(int i=0;i<n;i++){
            res += min(maxLeft[i],maxRight[i]) - height[i];
        }
        return res;
    }
};

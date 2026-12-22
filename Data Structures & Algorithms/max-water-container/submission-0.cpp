class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int l=0,r=n-1;
        int maxArea=0;
        while(l<r){
            int lh = heights[l];
            int rh = heights[r];
            int h = min(lh,rh);
            int area = h*(r-l);

            if(lh <= rh){
                l++;
            }else{
                r--;
            }
            maxArea = max(maxArea,area);
        }
        return maxArea;
    }
};

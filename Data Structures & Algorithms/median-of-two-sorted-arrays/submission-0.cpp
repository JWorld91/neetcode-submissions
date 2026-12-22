class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        vector<int> num(n+m,0);
        int i=0,j=0,k=0;
        while(i<n && j<m){
            if(nums1[i] < nums2[j]){
                num[k++] = nums1[i++];
            }else{
                num[k++] = nums2[j++];
            }
        }

        while(i<n){
            num[k++] = nums1[i++];
        }

        while(j<m){
            num[k++] = nums2[j++];
        }

        int mid = (n + m - 1)/2;
        double res=0;
        if((n+m)%2 == 0){
            res = (double)(num[mid] + num[mid+1])/2;
        }else{
            res = (double) num[mid];
        }

        return res;
    }
};

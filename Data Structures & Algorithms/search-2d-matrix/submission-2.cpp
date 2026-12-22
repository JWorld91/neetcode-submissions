class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        int top=0, bot = rows-1;
        while(top <= bot){
            int r = (top + bot)/2;
            if(target > matrix[r][cols-1]){
                top = r+1;
            }else if(target < matrix[r][0]){
                bot = r-1;
            }else{
                break;
            }
        }

        if(!(top <= bot)){
            return false;
        }

        int row = (top+bot)/2;
        int l=0,r=cols-1;
        while(l<=r){
            int m = (l+r)/2;
            if(target > matrix[row][m]){
                l = m + 1;
            }else if(target < matrix[row][m]){
                r = m - 1;
            }else{
                return true;
            }
        }
        return false;
    }
};

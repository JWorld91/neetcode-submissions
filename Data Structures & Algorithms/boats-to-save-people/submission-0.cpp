class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int res=0;
        int n = people.size();
        int l = 0, r=n-1;
        while(l<=r){
            int rem = limit - people[r--];
            res++;
            if(l<=r && rem >= people[l]){
                l++;
            }
        }
        return res;
    }
};
class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        int n= nums.size();

        sort(nums.begin(), nums.end());
        int m= k;
        int maxi=0;
        int mini=0;
        int i=0;
        while(m>0){
            maxi+= nums[n-1-i];
            mini+= nums[i];
            i++;
            m--;
        }
        return maxi- mini;
    }
};
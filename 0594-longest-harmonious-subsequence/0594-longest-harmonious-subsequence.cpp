class Solution {
public:
    int findLHS(vector<int>& nums) {
        int n= nums.size();
        sort(nums.begin(), nums.end());
        if(n==1){
            return 0;
        }
        int count=0;
        int i=0;
        int j=1;
        int maxi=0;
        while(j<n){
            if(nums[j]- nums[i] ==1){
                count = max(count, j - i + 1); 
                j++;
            }
            else if(nums[j]- nums[i] >1){
                i++;
            }
            else{
                j++;
            }
        }
        return count;
    }
};
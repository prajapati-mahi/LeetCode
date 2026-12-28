class Solution {
public:
    int maxAdjacentDistance(vector<int>& nums) {
        int n= nums.size();
        int maxi=0;
        int ans=0;

        for(int i=0; i<n-1; i++){
            if(nums[i]- nums[i+1] !=0){
                if(nums[i]- nums[i+1] >0){
                    int diff= nums[i]- nums[i+1];
                    maxi= max(maxi, diff);
                }
                else{
                    int diff= nums[i+1]- nums[i];
                    maxi= max(maxi, diff);
                }
            }
        }

        if(nums[0]- nums[n-1] > maxi){
            maxi= nums[0]- nums[n-1];
        }
        if(nums[n-1]- nums[0] > maxi){
            maxi= nums[n-1]- nums[0];
        }
        return maxi;
    }
};
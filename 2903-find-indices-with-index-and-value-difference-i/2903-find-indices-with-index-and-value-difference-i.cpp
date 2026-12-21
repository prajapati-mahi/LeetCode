class Solution {
public:
    vector<int> findIndices(vector<int>& nums, int indexDifference, int valueDifference) {
        int n= nums.size();

        for(int i=0; i<n; i++){
            int j=i;
            while(j<n){
                if(j-i >= indexDifference){
                    if(nums[j]- nums[i] >= valueDifference || nums[i]- nums[j]>= valueDifference){
                        return {i,j};
                    }
                }
                j++;
            }
        }
        return {-1,-1};
    }
};
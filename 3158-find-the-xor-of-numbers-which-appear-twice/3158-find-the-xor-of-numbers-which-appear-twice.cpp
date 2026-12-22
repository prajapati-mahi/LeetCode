class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        int n= nums.size();

        int xors=0;
        sort(nums.begin(), nums.end());
        for(int i=0; i<n-1; i++){
            if(nums[i]== nums[i+1]){
                xors= xors^ nums[i];
            }
        }
        return xors;
    }
};
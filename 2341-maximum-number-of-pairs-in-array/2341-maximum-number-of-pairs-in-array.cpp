class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        int n= nums.size();
        int a=0;
        int b=0;
        sort(nums.begin(), nums.end());
        for(int i=0; i<n-1; i++){
            if(nums[i]== nums[i+1]){
                a= a+2;
                i++;
            }
        }
        b= n-a;
        return {a/2,b};
    }
};
class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        int n= nums.size();
        vector<int> ans;

        sort(nums.begin(), nums.end());
        for(int i=n-1; i>=0; i--){
            if(k > 0 && (i == 0 || nums[i] != nums[i-1])){
                ans.push_back(nums[i]);
                k--;
            }
            if(k==0){
                break;
            }
        }
        return ans;
    }
};
class Solution {
public:
    int maxDivScore(vector<int>& nums, vector<int>& divisors) {
        int n1= nums.size();
        int n2= divisors.size();

        sort(divisors.begin(), divisors.end());
        int ans=divisors[0];
        int maxi=0;
        for(int i=0; i<n2; i++){
            int j=0;
            int count=0;
            while(j<n1){
                if(nums[j]% divisors[i]==0){
                    count++;
                    if(count> maxi){
                        maxi= count;
                        ans= divisors[i];
                    }
                }
                j++;
            }
        }
        return ans;
    }
};
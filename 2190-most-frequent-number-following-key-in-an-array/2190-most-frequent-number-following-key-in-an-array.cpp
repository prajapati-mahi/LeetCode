class Solution {
public:
    int mostFrequent(vector<int>& nums, int key) {
        int n= nums.size();

        vector<int> store;
        for(int i=0; i<n; i++){
            if(nums[i]== key){
                if(i+1<n){
                    store.push_back(nums[i+1]);
                }
            }
        }
        int k= store.size();
        sort(store.begin(), store.end());

        int count=1;
        int maxcount=0;
        int ans= store[0];
        for(int i=1; i<k; i++){
            if(store[i]== store[i-1]){
                count++;
                if(count> maxcount){
                    maxcount= count;
                    ans= store[i];
                }
            }
            else{
                count=1;
            }
        }
        return ans; 
    }
};
class Solution {
public:
    int numberOfPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int n1= nums1.size();
        int n2= nums2.size();

        int count=0;
        for(int i=0; i<n1; i++){
            int j=0;
            while(j<n2){
                if(nums1[i]% (nums2[j] * k) ==0){
                    count++;
                }
                j++;
            }
        }
        return count;
    }
};
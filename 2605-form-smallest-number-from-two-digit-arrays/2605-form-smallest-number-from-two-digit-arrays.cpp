class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2){
        int n1= nums1.size();
        int n2= nums2.size();

        sort(nums1.begin(), nums1.end());  
        sort(nums2.begin(), nums2.end());

        int i=0;
        int j=0;

        while(i<n1 && j<n2){
            if(nums1[i]== nums2[j]){
                return nums1[i];
            }
            else if(nums1[i]> nums2[j]){
                j++;
            }
            else{
                i++;
            }
        }
        int ans1= (nums1[0]*10) + nums2[0];
        int ans2= (nums2[0]*10) + nums1[0];

        if(ans1> ans2){
            return ans2;
        }
        return ans1;
    }
};
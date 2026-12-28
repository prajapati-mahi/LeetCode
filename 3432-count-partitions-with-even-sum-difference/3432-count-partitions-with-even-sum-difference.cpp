class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n= nums.size();

        int sum=0;
        for(int i=0; i<n; i++){
            sum += nums[i];
        }

        int i=0;
        int ls= 0;
        int rs= sum;
        int count=0;

        while(i<n-1){
            ls= ls+ nums[i];
            rs= rs- nums[i];

            if(rs- ls >=0){
                if((rs- ls)%2 ==0){
                    count++;
                }
            }
            else{
                if((ls- rs)% 2==0){
                    count++;
                }
            }
            i++;
        }
        return count;
    }
};
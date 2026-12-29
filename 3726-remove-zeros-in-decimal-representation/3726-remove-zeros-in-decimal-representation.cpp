class Solution {
public:
    long long removeZeros(long long n) {
        long long ans=0;
        long long place=1;
        while(n>0){
            int last= n%10;
            if(last !=0){
                ans= last* place +ans; 
                place *=10;
            }
            n= n/10;
        }
        return ans;
    }
};
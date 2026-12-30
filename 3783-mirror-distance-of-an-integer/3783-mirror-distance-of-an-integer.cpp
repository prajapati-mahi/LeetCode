class Solution {
public:
    int mirrorDistance(int n) {
        int rev= 0;

        int k= n;
        while(k>0){
            int last= k%10;
            rev= rev*10+ last;
            k= k/10;
        }
        if(n- rev >0){
            return n- rev;
        }
        return rev-n;
    }
};
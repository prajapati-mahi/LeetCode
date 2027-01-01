class Solution {
public:
    int calculateScore(int a, int b) {
        int s1=0;
        while(a>0){
            int last= a%2;
            if(last ==1){
                s1++;
            }
            a= a/2;
        }
        int s2=0;
        while(b>0){
            int l= b%2;
            if(l==1){
                s2++;
            }
            b=b/2;
        }

        if(s1 >= s2){
            return s1* s2;
        }
        return s2/s1;
    }
};
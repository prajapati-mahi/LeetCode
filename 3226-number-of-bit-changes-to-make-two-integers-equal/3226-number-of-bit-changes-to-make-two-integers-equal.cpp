class Solution {
public:
    int minChanges(int n, int k) {
        if(n== k){
            return 0;
        }
        if(n<k){
            return -1;
        }
        string a= "";
        while(n>0){
            char last= '0'+ n%2;
            a= a+ last;
            n= n/2;
        }

        string b= "";
        while(k>0){
            char next= '0' +k%2;
            b= b+ next;
            k= k/2;
        } 

        int count=0;
        int maxLen = max(a.length(), b.length());
        for(int i = 0; i < maxLen; i++){
            char bitA = (i < a.length()) ? a[i] : '0';
            char bitB = (i < b.length()) ? b[i] : '0';
            
            if(bitB == '1' && bitA == '0'){
                return -1;
            }
            if(bitA == '1' && bitB == '0'){
                count++;
            }
        }
        return count;
    }
};
class Solution {
public:
    bool digitCount(string num) {
        int n= num.size();
        int i=0;
        while(i<n){
            int count=0;
            for(int j=0; j<n; j++){
                if((num[j] - '0') == i){
                    count++;
                }
            }
            if((num[i]- '0') != count){
                return false;
            }
            i++;
        }
        return true;
    }
};
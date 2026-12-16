class Solution {
public:
    bool checkOnesSegment(string s) {
        int n= s.size();

        int count=0;
        bool continuous= true;
        for(int i=1; i<n; i++){
            if(s[i]== '1' && continuous){
                continue;
            }
            else if(s[i] =='0'){
                continuous= false;
            }
            else if(s[i]== '1'){
                return false;
            }
        }
        return true;
    }
};
class Solution {
public:
    int vowelConsonantScore(string s) {
        int v=0;
        int c=0;
        int n= s.size();
        for(int i=0; i<n; i++){
            if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u'){
                v++;
            }
            else if(s[i] == 'b' || s[i] == 'c' || s[i] == 'd' || s[i] == 'f' || s[i] == 'g'||
            s[i] == 'h' || s[i] == 'j' || s[i] == 'k' || s[i] == 'l' || s[i] == 'm' ||
            s[i] == 'n' || s[i] == 'p' || s[i] == 'q' || s[i] == 'r' || s[i] == 's' ||
            s[i] == 't' || s[i] == 'x' || s[i] == 'v' || s[i] == 'w' || s[i] == 'y' || s[i]== 'z'){
                c++;
            }
        }
        if(c==0){
            return 0;
        }
        return (v/c);
    }
};
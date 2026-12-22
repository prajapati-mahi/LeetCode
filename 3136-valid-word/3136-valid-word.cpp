class Solution {
public:
    bool isValid(string word) {
        int n= word.size();

        if(n<3){
            return false;
        }

        int v=0;
        int c=0;

        for(int i=0; i<n; i++){
            if(word[i] == 'a' || word[i] == 'A' || word[i] == 'e' || word[i] == 'E' || 
            word[i] == 'i' || word[i] == 'I' || word[i] == 'o' || word[i] == 'O' || 
            word[i] == 'u' || word[i] == 'U'){
                v++;
            }
            else if(word[i] == 'b' || word[i] == 'c' || word[i] == 'd' || word[i] == 'f' || 
            word[i] == 'k' || word[i] == 'j' || word[i] == 'h' || word[i] == 'g' || 
            word[i] == 'l' || word[i] == 'm' || word[i] == 'n' || word[i] == 'p' || word[i] == 'q' || word[i] == 'r' || word[i] == 's' || word[i] == 't' || word[i] == 'w' || word[i] == 'x' || word[i] == 'y' || word[i] == 'z' || word[i] == 'B' || word[i] == 'C' || word[i] == 'D' || word[i] == 'F' || word[i] == 'K' || word[i] == 'J' || word[i] == 'H' || word[i] == 'G' || word[i] == 'L' || word[i] == 'M' || word[i] == 'N' || word[i] == 'P' || word[i] == 'Q' || word[i] == 'R' || word[i] == 'S' || word[i] == 'T' || word[i] == 'W' || word[i] == 'X' || word[i] == 'Y' || word[i] == 'Z' || word[i]== 'V' || word[i]== 'v'){
                c++;
            }
            else if(word[i] == '1' || word[i] == '2' || word[i] == '3' || word[i] == '4' || 
            word[i] == '5' || word[i] == '6' || word[i] == '7' || word[i] == '8' || 
            word[i] == '9' || word[i] == '0'){
                continue;
            }
            else{
                return false;
            }
        }
        if(v>0 && c>0){
            return true;
        }
        return false;
    }
};
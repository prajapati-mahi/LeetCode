class Solution {
public:
    string firstPalindrome(vector<string>& words) {
        int n= words.size();

        for(int i=0; i<n; i++){
            int k=0;
            int j= words[i].size()-1;
            bool yes= true;
            while(k<j){
                if(words[i][k] == words[i][j]){
                    k++;
                    j--;
                }
                else{
                    yes= false;
                    break;
                }
            }
            if(yes){
                return words[i];
            }
        }
        return "";
    }
};
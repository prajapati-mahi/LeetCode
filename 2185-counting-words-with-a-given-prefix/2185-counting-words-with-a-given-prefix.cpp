class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int n= words.size();
        int k= pref.size();
        int ans=0;
        for(int i=0; i<n; i++){
            int m= words[i].size();
            int j=0;
            int count=0;
            while(j<m){
                if(words[i][j]== pref[j]){
                    count++;
                }
                else{
                    break;
                }
                j++;
            }
            if(count== k){
                ans++;
            }
        }
        return ans;
    }
};
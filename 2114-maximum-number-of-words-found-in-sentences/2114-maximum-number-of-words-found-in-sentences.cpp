class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int n= sentences.size();

        int maxi= 1;
        for(int i=0; i<n; i++){
            int m= sentences[i].size();
            int word=1;
            for(int j=0; j<m; j++){
                if(sentences[i][j]== ' '){
                    word++;
                }
            }
            maxi= max(maxi, word);
        }
        return maxi;
    }
};
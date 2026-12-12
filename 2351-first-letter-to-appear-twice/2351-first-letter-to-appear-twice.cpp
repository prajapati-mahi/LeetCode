class Solution {
public:
    char repeatedCharacter(string s) {
        int n= s.size();
        int arr[26]= {0};

        for(int i=0; i<n; i++){
            int idx= s[i]- 'a';
            if(arr[idx]== 1){
                return s[i];
            }
            arr[idx]=1;
        }
        return s[0];
    }
};
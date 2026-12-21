class Solution {
public:
    int isWinner(vector<int>& player1, vector<int>& player2) {
        int n= player1.size();
        int a=0;
        int b=0;
        int c= 0;
        int d= 0;

        int count=0;
        for(int i=0; i<n; i++){
            if(player1[i] == 10){
                if(c > 0){
                    a += 2 * 10;
                    c--; 
                } 
                else {
                    a += 10;
                }
                c = 2; 
            }
            else{
                if(c>0){
                    a+= 2* player1[i];
                    c--;
                }
                else{
                    a+= player1[i];
                }
            }
            if(player2[i] == 10){
                if(d>0){
                    b += 2*10;
                    d--;
                }
                else{
                    b+=10;
                }         
                d=2;
            }
            else{
                if(d>0){
                    b+= 2* player2[i];
                    d--;
                }
                else{
                    b+= player2[i];
                }
            }
        }
        if(a>b){
            return 1;
        }
        else if(a<b){
            return 2;
        }
        return 0;
    }
};
class Solution {
public:
    string convertDateToBinary(string date) {
        int n= date.size();
        string ans= "";

        int year=0;
        for(int i=0; i<4; i++){
            year = year*10 + (date[i]- '0');
        }

        int month=0;
        for(int i=5; i<7; i++){
            month= month*10 + (date[i]- '0');
        }

        int day=0;
        for(int i=8; i<10; i++){
            day= day*10 + (date[i]- '0');
        }

        string part1= "";
        while(year>0){
            char last= '0'+ year%2;
            part1 = part1+ last;
            year= year/2;
        }

        reverse(part1.begin(), part1.end());
        ans+= part1 + "-";

        string part2="";
        while(month>0){
            char last= '0'+ month%2;
            part2 = part2+ last;
            month= month/2;
        }
        reverse(part2.begin(), part2.end());
        ans+= part2 + "-";
        
        string part3= "";
        while(day>0){
            char last= '0'+ day%2;
            part3 = part3+ last;
            day= day/2;
        }
        reverse(part3.begin(), part3.end());
        ans= ans+ part3;
        return ans;
    }
};
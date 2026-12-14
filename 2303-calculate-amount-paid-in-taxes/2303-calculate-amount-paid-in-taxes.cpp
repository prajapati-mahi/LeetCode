class Solution {
public:
    double calculateTax(vector<vector<int>>& brackets, int income) {
        int n= brackets.size();
        double tax=0;
        int prev=0;
        for(int i=0; i<n; i++){
            if(income !=0){
                int diff= max(0, min(income, brackets[i][0])-prev);
                tax += diff* brackets[i][1]/100.0;
                prev= brackets[i][0];
            }
        }
        return tax;
    }
};
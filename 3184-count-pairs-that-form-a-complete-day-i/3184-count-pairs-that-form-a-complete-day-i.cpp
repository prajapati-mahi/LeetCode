class Solution {
public:
    int countCompleteDayPairs(vector<int>& hours) {
        int n= hours.size();
        sort(hours.begin(), hours.end());

        int count=0;

        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                if((hours[i]+ hours[j])% 24 ==0){
                    count++;
                }
            }
        }
        return count;
    }
};
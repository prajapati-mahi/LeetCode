class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        int n= boxTypes.size();

        sort(boxTypes.begin(), boxTypes.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] > b[1];
        });
        int count=0;
        int ans=0;
        for(int i=0; i<n; i++){
            if(count+ boxTypes[i][0] <= truckSize){
                ans += (boxTypes[i][0] * boxTypes[i][1]);
                count+= boxTypes[i][0];
            }
            else{
                int diff= truckSize - count;
                ans += (diff * boxTypes[i][1]);
                break;
            }
        }
        return ans;
    }
};
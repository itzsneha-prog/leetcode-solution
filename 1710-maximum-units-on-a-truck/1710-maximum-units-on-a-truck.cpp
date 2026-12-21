class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        int ans=0;
        int tk=truckSize;
        sort(boxTypes.begin(), boxTypes.end(), [](vector<int>& a, vector<int>& b) {
            return a[1] > b[1];
        });
        for(int i=0;i<boxTypes.size();i++){
            if(tk>=boxTypes[i][0]){
                tk-=boxTypes[i][0];
                ans+=boxTypes[i][0]*boxTypes[i][1];
            }else{
                ans+=boxTypes[i][1]*tk;
                break;
            }
        }
        return ans;
    }
};
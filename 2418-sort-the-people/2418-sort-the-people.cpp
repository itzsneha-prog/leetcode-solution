class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<string>ans=names;

        vector<int>idx;
        idx=heights;
        sort(idx.begin(),idx.end());
        for(int i=0;i<idx.size();i++){
            for(int j=0;j<heights.size();j++){
                if(idx[i]==heights[j]){
                    ans[i]=names[j];
                }
            }
        }
    
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
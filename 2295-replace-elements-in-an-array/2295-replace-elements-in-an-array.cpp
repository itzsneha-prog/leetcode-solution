class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>list;
        vector<int>ans;
        for(int i=0;i<nums.size();i++){
            list.insert({nums[i],i});
        }

        for(int i=0;i<operations.size();i++){
            if(list.find(operations[i][0])!=list.end()){
                int idx=list[operations[i][0]];
                nums[idx]=operations[i][1];
                list.erase(operations[i][0]);
                list.insert({operations[i][1],idx});
            }
        }
        return nums;
        

        //TLE 
        // for(int i=0;i<operations.size();i++){
        //     for(int j=0;j<nums.size();j++){
        //         if(nums[j]==operations[i][0]){
        //             nums[j]=operations[i][1];
        //         }
        //     }
        // }
        // return nums;
    }
};
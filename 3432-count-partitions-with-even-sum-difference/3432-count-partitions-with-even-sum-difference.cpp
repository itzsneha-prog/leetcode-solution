class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int totalSum=0;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            totalSum+=nums[i];
        }
        int temp=0;
        for(int i=0;i<nums.size()-1;i++){
            temp+=nums[i];
            totalSum-=nums[i];
            if((totalSum-temp)%2==0){
                ans++;
            }
        }
        return ans;
    }
};
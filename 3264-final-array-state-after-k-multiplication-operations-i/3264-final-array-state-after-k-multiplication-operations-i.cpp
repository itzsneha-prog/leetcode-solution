class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;
        for(int i=0;i<nums.size();i++){
            minHeap.push(nums[i]);
        }
        while(k>0){
            int m=minHeap.top();
            minHeap.pop();
            int idx;
            for(int i=0;i<nums.size();i++){
                if(nums[i]==m){
                    idx=i;
                    break;
                }
            }
            minHeap.push(m*multiplier);
            nums[idx]=m*multiplier;
            k--;
        }
        return nums;
    }
};
class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int>ans;
        for(int i=left;i<=right;i++){
            int m=i;
            bool check=true;
            while(m>0){
                int rem=m%10;
                if(rem==0){
                    check=false;
                    break;
                }
                if(rem!=0 && i%rem!=0){
                    check=false;
                }
                m=m/10;
            }
            if(check){
                ans.push_back(i);
            }
        }
        return ans;
    }
};
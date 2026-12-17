class Solution {
public:
    int sumBase(int n, int k) {
        int num=0;
        int ans;
        while(n>0){
            int rem=n%k;
            num=num*10+rem;
            n=n/k;
        }
        while(num>0){
            ans+=num%10;
            num/=10;
        }
        return ans;
    }
};
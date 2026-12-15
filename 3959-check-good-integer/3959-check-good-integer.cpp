class Solution {
public:
    bool checkGoodInteger(int n) {
        int sq=0;
        int sum=0;
        while(n>0){
            int rem=n%10;
            sum+=rem;
            sq+=rem*rem;
            n=n/10;
        }
        return sq-sum>=50?true:false;
    }
};
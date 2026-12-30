class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend==INT_MIN && divisor==-1)return INT_MAX;
        bool isNegitive=(dividend<0)^(divisor<0);
        long long n=labs(dividend);
        long long d=labs(divisor);
        long long ans=0;
        while(n>=d){
            long long temp=d;
            long long count=1;
            while(n>=temp+temp){
                temp=temp+temp;
                count=count+count;
            }
            n=n-temp;
            ans+=count;
        }
        return isNegitive?-ans:ans;
        
    }
};
class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend==divisor)return 1;
        if(dividend==0)return 0;
        if(dividend==INT_MIN && divisor==-1)return INT_MAX;
        bool sign=true;
        if(dividend>=0&& divisor<=0)sign=false;
        if(dividend<=0&& divisor>=0)sign=false;
        long long n=abs((long long)dividend);
        long long d=abs((long long)divisor);
        long long ans=0;
        while(n>=d){
            long long cnt=0;
            while(n>=(d<<cnt)){
                cnt++;
            }
            ans+=(1LL<<(cnt-1));
            n=n-(d<<(cnt-1));
            }

        
        if((ans>INT_MAX)&&sign==true)return INT_MAX;
        if((ans>INT_MAX)&&sign==false)return INT_MIN;
        return sign?ans:-ans;
    }
};
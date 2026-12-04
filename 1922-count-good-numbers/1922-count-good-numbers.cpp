class Solution {
public:
    long long mod=1e9+7;
    long long calPower(long long x,long long y){
        if(y==0)return 1;
        long long ans=calPower(x,y/2);
        ans*=ans;
        ans%=mod;
        if(y%2!=0)ans*=x;
        ans%=mod;
        return ans;
    }
    int countGoodNumbers(long long n) {
        long long ep=(n/2)+(n%2);
        long long op=n/2;
        return (calPower(5,ep) * calPower(4,op))%mod;
    }
};
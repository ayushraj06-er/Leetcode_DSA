
class Solution {
public:
    long long mod = 1e9 + 7;

    bool primeCheck(int m) {
        if(m < 2) return false;

        for(int i = 2; i * i <= m; i++) {
            if(m % i == 0) return false;
        }

        return true;
    }

    long long myPow(long long x, long long n) {
        if(n == 0) return 1;

        long long ans = myPow(x, n / 2);

        ans = (ans * ans) % mod;

        if(n % 2 == 1) {
            ans = (ans * x) % mod;
        }

        return ans;
    }

    int countGoodNumbers(long long n) {
        int evenCnt = 0;
        int primeCnt = 0;

        for(int i = 0; i <= 9; i++) {
            if(i % 2 == 0) {
                evenCnt++;
            }

            if(primeCheck(i)) {
                primeCnt++;
            }
        }

        long long evenPos = (n + 1) / 2;
        long long primePos = n / 2;

        long long ans = (myPow(evenCnt, evenPos) *
                         myPow(primeCnt, primePos)) % mod;

        return ans;
    }
};

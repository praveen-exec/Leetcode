class Solution {
public:
    const int M = 1e9 + 7;

    long long Pow(long long x, long long n) {
        if (n == 0)
            return 1;

        long long half = Pow(x, n/2);
        long long result = (half * half) % M;

        if (n % 2 == 1)
            return (result * x) % M;

        return result;
    }

    int countGoodNumbers(long long n) {
        return (Pow(5, (n+1)/2) * Pow(4, n/2)) % M;
    }
};
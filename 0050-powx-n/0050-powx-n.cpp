class Solution {
public:
    double binaryExp(double x, long long n) {

        if (n == 0)
            return 1.0;

        if (n < 0) 
            return 1.0 / binaryExp(x, -n);

        double half = binaryExp(x , n/2);
        double result = half * half;
        
        if(n%2 == 1)
          return result * x;

        return result;
    }

    double myPow(double x, int n) {
        return binaryExp(x, (long long)n);
    }
};
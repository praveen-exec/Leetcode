class Solution {
public:
    int reverse(int n) {
        int rev=0,rem;
        while(n!=0){
            rem=n%10;

            // Check for overflow
            if (rev > INT_MAX / 10 || rev < INT_MIN / 10)
                return 0;

            rev=rev*10+rem;
            n=n/10;
        }
        return rev;
    }
};
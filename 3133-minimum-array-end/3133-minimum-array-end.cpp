class Solution {
public:
    long long minEnd(int n, int x) {
        long long num = x;

        // i=1 bcz one number is x itself
        for(int i=1; i< n; i++){
          num = (num + 1) | x;
        }
        return num;
    }
};
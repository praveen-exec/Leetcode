class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        int shiftCount = 0;
        //Longest Common Prefix
        while(left != right){
            left >>= 1;
            right >>= 1;
            shiftCount++;
        }

        //left shift for shiftCount times
        for(int i=1; i<=shiftCount; i++)
          left <<= 1;

        return left;
    }
};
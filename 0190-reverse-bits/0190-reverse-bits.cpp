class Solution {
public:
    int reverseBits(int n) {

      int result = 0;
        
      for(int i = 1; i <=32; i++){
        result <<= 1; //space for storing lsb of n

        result |= (n & 1); //(n & 1) -> lsb 
        
        n >>= 1; //delete the lsb from n

      }

    return result;    
    }
};
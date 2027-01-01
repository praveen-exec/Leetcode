class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans = 0;
    
       for(int k=0; k<=31; k++){
         int zeroCount= 0,oneCount= 0;
          for(int x : nums){
           // x & (1<<k) --> get kth bit
           if((x & (1<<k)) == 0)
             zeroCount++;
            else
             oneCount++;
          }
          //set bit k if one is there
          if(oneCount % 3 == 1)
            ans |= (1<<k);
       }
    return ans;
       
    }
};
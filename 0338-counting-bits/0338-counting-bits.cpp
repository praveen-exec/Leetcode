class Solution {
public:
    int countBit(uint32_t n) {
     int count = 0;

     while(n > 0){
        if(n % 2 == 1)
         count++;
        
        n/=2;
     }

     return count;
    }

    vector<int> countBits(int n) {
        vector<int> ans;

        for(int i=0; i<=n; i++){
         ans.push_back(countBit(i));
        }

        return ans;
    }
};

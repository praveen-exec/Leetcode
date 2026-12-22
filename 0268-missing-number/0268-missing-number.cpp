class Solution {
public:
    int missingNumber(vector<int>& nums) {
     int n = nums.size();
     int ans;
     vector<int> freq(n+1);

     for(int i=0; i<n; i++){
       freq[nums[i]]++;
     }

     for(int i=0;i<n+1; i++){
        if(freq[i] == 0)
         ans = i;
     }
     return ans;
    }
};
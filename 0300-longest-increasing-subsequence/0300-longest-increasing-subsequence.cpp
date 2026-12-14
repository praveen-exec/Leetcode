class Solution {
public:
    int lis(vector<int>& nums,int i,vector<int> &dp){
     int ans = 1; // min lis is 1
     //memo
     if(dp[i] != -1)
       return dp[i];

     for(int j=0; j<i; j++){
        if(nums[j] < nums[i]){
            ans = max(ans , 1 + lis(nums,j,dp));
        }
     }
     return dp[i] = ans;
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+1,-1);
        
        int ans = 0;
        for(int i=0; i<n; i++)
          ans = max(ans,lis(nums,i,dp));

        return ans;
    }
};
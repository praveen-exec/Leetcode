class Solution {
public:
int memo_CC(vector<int>& coins,int amount,vector<int> &dp){
     //base case
      if(amount == 0)
       return 0;
      
      //memo
      if(dp[amount] != -1) 
        return dp[amount];

    int ans = INT_MAX;

    for(int i=0; i<coins.size(); i++){
      if(amount - coins[i] >= 0){
       int sub = memo_CC(coins,amount - coins[i],dp);
      
       // if sub gives INT_MAX i.e we can't get amount-coins[i](remaining amount) 
       if(sub != INT_MAX){
        ans = min(ans,1 + sub);
        }
       }
      }
     return dp[amount] = ans;
    }
    
int coinChange(vector<int>& coins, int amount) {
        vector<int> dp(amount+1,-1);
        int ans = memo_CC(coins,amount,dp);
        if( ans == INT_MAX )
         return -1;
        
        return ans;
    }
};
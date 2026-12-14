class Solution {
public:
    int eD_memo(string word1 ,string word2,int m,int n,    vector<vector<int>> &dp){
        //base case
        if(m == 0) return n;
        if(n == 0) return m;
        
        //memo
        if(dp[m][n] != -1)
          return dp[m][n];

        if(word1[m-1] == word2[n-1]){
            return dp[m][n] = eD_memo(word1, word2, m-1, n-1, dp);
        }
        //------------ Three cases --------
        // DO DI -insert-> DOI DI --> DO D 
        int insert = eD_memo(word1,word2,m,n-1,dp);
        // DO DI -delete-> D DI
        int del = eD_memo(word1,word2,m-1,n,dp);
        // DO DI -replace-> DI DI --> D D 
        int replace = eD_memo(word1,word2,m-1,n-1,dp);
        dp[m][n] = 1 + min({insert,del,replace});

        return dp[m][n];

    }
    int minDistance(string word1, string word2) {
        int m = word1.length();
        int n = word2.length();

        vector<vector<int>> dp(m+1, vector<int>(n+1, -1));

        return eD_memo(word1,word2,m,n,dp);
    }
};
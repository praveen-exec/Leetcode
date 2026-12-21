class Solution {
public:
    int dp[3001];
    int n;
    unordered_set<string> st; //set to check in wordDic
    bool solve(int idx ,string& s){
      // base case
      if(idx >= n)
        return true;
      
      if(st.find(s) != st.end())
        return true;

      if(dp[idx] != -1)
        return dp[idx];

      for(int l=1; l<=n; l++){
        string temp = s.substr(idx, l);
        //substr is present in dict now check remaining s
        if(st.find(temp) != st.end() && solve(idx + l,s))
          return dp[idx] = true;
      }
      return dp[idx] = false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        n = s.length();
        memset(dp,-1,sizeof(dp));

        for(string &word : wordDict){
            st.insert(word);
        }

        return solve(0,s);
    }
};
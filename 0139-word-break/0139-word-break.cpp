class Solution {
public:
    int dp[3001];
    int n;
    unordered_set<string> st;

    bool solve(int idx, string& s) {

        // Base case
        if(idx == n)
            return true;

        // Memoization
        if(dp[idx] != -1)
            return dp[idx];

        // Try all possible prefixes
        for(int l = 1; l <= n - idx; l++) {

            string temp = s.substr(idx, l);

            if(st.find(temp) != st.end() && solve(idx + l, s))
                return dp[idx] = true;
        }

        return dp[idx] = false;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        n = s.length();

        memset(dp, -1, sizeof(dp));

        st.clear();
        for(string& word : wordDict)
            st.insert(word);

        return solve(0, s);
    }
};
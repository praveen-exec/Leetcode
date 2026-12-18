class Solution {
public:
    bool isValid(string s) {
        int count = 0;

        for (char c : s) {
            if (c == '(')
                count++;
            else
                count--;

            if (count < 0)
                return false;
        }

        return count == 0;
    }

    void solve(int n, string& curr, vector<string>& ans) {

        // Base case
        if (curr.length() == 2*n) {
            if (isValid(curr))
                ans.push_back(curr);

            return;
        }

        // Take open bracket
        curr.push_back('(');
        solve(n, curr, ans);

        curr.pop_back(); // Backtrack

        // Take close bracket
        curr.push_back(')');
        solve(n, curr, ans);

        curr.pop_back(); // Backtrack
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string curr = "";

        solve(n, curr, ans);

        return ans;
    }
};
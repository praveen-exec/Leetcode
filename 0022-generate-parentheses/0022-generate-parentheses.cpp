class Solution {
public:
    vector<string> ans;

    void solve(int n, string& curr, int open, int close) {

        // Base case
        if (curr.length() == 2 * n) {
            ans.push_back(curr);
            return;
        }

        // Take open bracket
        if (open < n) {
            curr.push_back('(');

            solve(n, curr, open + 1, close);

            curr.pop_back(); // Backtrack
        }

        // Take close bracket
        if (open > close) {
            curr.push_back(')');

            solve(n, curr, open, close + 1);

            curr.pop_back(); // Backtrack
        }
    }

    vector<string> generateParenthesis(int n) {
        ans.clear();

        string curr = "";

        solve(n, curr, 0, 0);

        return ans;
    }
};
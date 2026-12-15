
class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.length() - 1;

        while(i < j) {
            if(s[i++] != s[j--]) {
                return false;
            }
        }
        return true;
    }

    void palPart(string &s, int i,
                 vector<string>& curr,
                 vector<vector<string>>& res) {

        // Base case
        if(i == s.length()) {
            res.push_back(curr);
            return;
        }

        for(int k = i; k < s.length(); k++) {

            string sub = s.substr(i, k-i+1);

            if(isPalindrome(sub)) {

                // Choose
                curr.push_back(sub);

                // Explore
                palPart(s, k+1, curr, res);

                // Backtrack
                curr.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {

        vector<vector<string>> res;
        vector<string> curr;

        palPart(s, 0, curr, res);

        return res;
    }
};

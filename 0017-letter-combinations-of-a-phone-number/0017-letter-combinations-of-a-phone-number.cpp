
class Solution {
public:
    void letterC(string& digits, int index, string output,
                 string map[10], vector<string>& ans) {

        // Base case
        if(index == digits.size()) {
            ans.push_back(output);
            return;
        }

        // Get digit from digits
        int digit = digits[index] - '0';

        // Get mapped string
        string val = map[digit];

        // If mapping is empty
        if(val.size() == 0) {
            letterC(digits, index + 1, output, map, ans);
        }
        else {
            for(int i = 0; i < val.size(); i++) {
                letterC(digits, index + 1,
                        output + val[i], map, ans);
            }
        }
    }

    vector<string> letterCombinations(string digits) {

        vector<string> ans;

        // Handle empty input
        if(digits.empty())
            return ans;

        string map[10] = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        string output = "";

        letterC(digits, 0, output, map, ans);

        return ans;
    }
};

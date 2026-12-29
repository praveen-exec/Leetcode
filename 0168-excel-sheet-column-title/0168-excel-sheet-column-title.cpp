class Solution {
public:
    string convertToTitle(int columnNumber) {
        string ans = "";

        while(columnNumber >0){
            columnNumber--; // 0 to 25
            int rem = columnNumber % 26;

            ans += rem + 'A'; // 'A' + 0 = A | 'A' + 25 = Z

            columnNumber/=26;  
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
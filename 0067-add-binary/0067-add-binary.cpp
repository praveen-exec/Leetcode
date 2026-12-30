class Solution {
public:
    string addBinary(string a, string b) {
        int m = a.length() - 1;
        int n = b.length() - 1;

        int sum = 0;
        int carry = 0;

        string ans = "";

        while(m >= 0 || n >= 0) {
            sum = carry;

            if(m >= 0)
                sum += a[m--] - '0';

            if(n >= 0)
                sum += b[n--] - '0';

            ans.push_back((sum % 2) + '0');

            carry = sum / 2;
        }

        if(carry == 1)
            ans.push_back('1');

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
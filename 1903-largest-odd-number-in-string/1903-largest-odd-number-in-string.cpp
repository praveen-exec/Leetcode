class Solution {
public:
    string largestOddNumber(string s) {
        int l = 0, r = s.length() - 1;

        // Find the rightmost odd digit
        while (r >= 0 && ((s[r] - '0') % 2 == 0)) {
            r--;
        }

        // No odd digit found
        if (r < 0)
            return "";

        // Remove leading zeros
        while (l <= r && s[l] == '0') {
            l++;
        }

        return s.substr(l, r - l + 1);
    }
};
/*
Dry run:

s = "0214638"

Initially:
l = 0, r = 6

Step 1: Find rightmost odd digit

s[6] = '8' -> Even, r = 5
s[5] = '3' -> Odd, stop.

Step 2: Remove leading zeros

s[0] = '0' -> l = 1
s[1] = '2' -> Stop.

Step 3: Extract substring

s.substr(1, 5) = "21463"

Answer = "21463"
*/
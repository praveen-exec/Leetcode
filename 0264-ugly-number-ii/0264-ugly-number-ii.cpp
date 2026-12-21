
class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> uglyNo(n + 1, 1);

        int i2 = 1, i3 = 1, i5 = 1;

        for (int i = 2; i <= n; i++) {
            int a = uglyNo[i2] * 2;
            int b = uglyNo[i3] * 3;
            int c = uglyNo[i5] * 5;

            uglyNo[i] = min({a, b, c});

            if (uglyNo[i] == a) i2++;
            if (uglyNo[i] == b) i3++;
            if (uglyNo[i] == c) i5++;
        }

        return uglyNo[n];
    }
};

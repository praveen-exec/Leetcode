class Solution {
public:
    string frequencySort(string s) {
        string ans ="";
        unordered_map<char, int> mp;

        for (char c : s)
            mp[c]++;

        vector<pair<char, int>> v(mp.begin(), mp.end());

        // sort in desc order wrt value (freq)
        // here a and b are two different pairs
        sort(v.begin(), v.end(), [](auto& a, auto& b) {
            // if two char have same freq
            if (a.second == b.second)
                return a.first < b.first; // ascending order

            return a.second > b.second; // desc order
        });
        
        // string(count ,char) -->repeats 'char' count times
        for (auto& p : v) {
            ans += string(p.second,p.first);
        }

        return ans;
    }
};

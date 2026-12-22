class Solution {
public:
    // Approach 1: Brute Force
    // TC: O(n^2)
    // SC: O(n)

    bool check(vector<int>& nums) {
        int n = nums.size();

        vector<int> sorted(n);

        for(int r = 0; r < n; r++) {
            int idx = 0;

            for(int i = r; i < n; i++) {
                sorted[idx++] = nums[i];
            }

            for(int i = 0; i < r; i++) {
                sorted[idx++] = nums[i];
            }

            bool isSorted = true;

            for(int i = 0; i < n-1; i++) {
                if(sorted[i] > sorted[i+1]) {
                    isSorted = false;
                    break; // imp
                }
            }

            if(isSorted)
                return true;
        }

        return false;
    }
};
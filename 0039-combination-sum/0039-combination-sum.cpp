class Solution {
public:
    void getCombSum(vector<int>& nums, int i, int target,
                    vector<int>& comb, vector<vector<int>>& ans) {

        int n = nums.size();

        // Base case 1
        if (target == 0) {
            ans.push_back(comb);
            return;
        }

        // Base case 2
        if (i == n || target < 0)
            return;

        // Include
        comb.push_back(nums[i]);

        getCombSum(nums, i, target - nums[i], comb, ans);

        comb.pop_back();  // Backtrack

        // Exclude
        getCombSum(nums, i + 1, target, comb, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> comb;
        vector<vector<int>> ans;

        getCombSum(candidates, 0, target, comb, ans);

        return ans;
    }
};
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

        getCombSum(nums, i + 1, target - nums[i], comb, ans);

        comb.pop_back();

        // Exclude
        int next = i + 1;

        // Skip duplicates
        while (next < n && nums[next] == nums[i])
            next++;

        getCombSum(nums, next, target, comb, ans);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> comb;
        vector<vector<int>> ans;

        sort(candidates.begin(), candidates.end());

        getCombSum(candidates, 0, target, comb, ans);

        return ans;
    }
};
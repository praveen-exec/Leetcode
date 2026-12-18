class Solution {
public:
    vector<vector<int>> ans;

    void getCombSum(int k, int target, vector<int>& comb,
                    vector<int>& lists, int i) {

        // Base case
        if(target == 0 && k == 0) {
            ans.push_back(comb);
            return;
        }

        if(k <= 0 || i == lists.size() || target <= 0)
            return;

        // Include
        comb.push_back(lists[i]);

        getCombSum(k-1, target-lists[i], comb, lists, i+1);

        comb.pop_back(); // Backtrack

        // Exclude
        getCombSum(k, target, comb, lists, i+1);
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        ans.clear();

        vector<int> comb;
        vector<int> lists = {1,2,3,4,5,6,7,8,9};

        getCombSum(k, n, comb, lists, 0);

        return ans;
    }
};
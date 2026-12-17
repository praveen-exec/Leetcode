class Solution {
public:
void solve(vector<int>&nums,int i,vector<int> &res,   vector<vector<int>> &ans){
       
        int n = nums.size();
        //base case
        if(i == n){
         ans.push_back(res);
         return;
        }
        //include
        res.push_back(nums[i]);
        solve(nums,i+1,res,ans);

        res.pop_back(); //backtrack

        //exclude
        solve(nums,i+1,res,ans);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> res;
        solve(nums,0,res,ans);

        return ans;
    }
};
class Solution {
public:
    void solve(vector<int>&nums,int i,vector<int> &res,       vector<vector<int>> &ans){
       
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

        //exclude --> special case
        int indx = i+1;
        while(indx < n && nums[indx] == nums[indx-1])
           indx++;
        solve(nums,indx,res,ans);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> res;

        sort(nums.begin(),nums.end()); //first sort
        solve(nums,0,res,ans);

        return ans;
    }
};
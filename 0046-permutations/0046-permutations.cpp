//Topic : Recursion & Backtracking
class Solution {
public:
    void getPermute(vector<int>& nums,int indx,vector<vector<int>>&ans){
        int n = nums.size();
        if(indx == n){
            ans.push_back(nums);
            return;
        }
        
        for(int i=indx; i < n; i++){
            swap(nums[indx],nums[i]); //swap for space filling
            
            getPermute(nums,indx+1,ans);

            swap(nums[indx],nums[i]);  //backtrack
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        getPermute(nums,0,ans);

        return ans;
    }
};
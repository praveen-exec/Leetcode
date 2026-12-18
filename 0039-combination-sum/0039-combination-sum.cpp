class Solution {
public:
    set<vector<int>> st;
    void getCombSum(vector<int>& nums,int i,int target,vector<int>& comb,vector<vector<int>> &ans){
        int n = nums.size();

        //base case 1
        if( i == n || target < 0)
          return;

        //base case 2
        if(target == 0){
          if(st.find(comb) == st.end()){
            st.insert(comb);
            ans.push_back(comb);
          }
          return;
        }
        
        comb.push_back(nums[i]); //include 
        
        getCombSum(nums,i+1,target-nums[i],comb,ans);//single inclu.
        
        getCombSum(nums,i,target-nums[i],comb,ans);//multiple inclu.

        comb.pop_back(); //backtrack

        //exclude
        getCombSum(nums,i+1,target,comb,ans);

    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> comb;
        vector<vector<int>> ans;

        getCombSum(candidates,0,target,comb,ans);

        return ans;
    }
};
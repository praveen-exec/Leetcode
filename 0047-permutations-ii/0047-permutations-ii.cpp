class Solution {
public:
//TIME : O(n! * n) SPACE: O(N);
void getPermute(vector<int>& nums,int indx,  vector<vector<int>>&ans){
        int n = nums.size();
        if(indx == n){
            ans.push_back(nums);
            return;
        }
        
        unordered_set<int> uniqueSet;

        for(int i=indx; i < n; i++){
            //duplicate hai toh --> continue
            if(uniqueSet.find(nums[i]) != uniqueSet.end()){
              continue;
            }
            uniqueSet.insert(nums[i]); //insert into set
            swap(nums[indx],nums[i]); //swap for different perm.
            
            getPermute(nums,indx+1,ans);

            swap(nums[indx],nums[i]);  //backtrack
        }
    }
    
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        getPermute(nums,0,ans);

        return ans;
     
    }
};

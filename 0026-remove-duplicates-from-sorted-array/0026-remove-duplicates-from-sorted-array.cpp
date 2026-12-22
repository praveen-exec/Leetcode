class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        ans.push_back(nums[0]);
        for(int i=0; i<=n-2; i++){
            int j=i+1;
            while(j<n && nums[i] == nums[j] )
              j++;
            
            if(j < n)
                ans.push_back(nums[j]);

            i = j-1;
        }
        nums = ans;
        return nums.size();
    }
};
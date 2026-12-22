class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        //Optimised Approach 

        //size of array
        int n=nums.size();

        vector<int> prefix(n,1);
        vector<int> suffix(n,1);
        vector<int> ans(n,1);

        //prefix
        for(int i=1;i<n;i++){
            prefix[i]=prefix[i-1]*nums[i-1];
        }

        //suffix
        for(int i=n-2;i>=0;i--){
            suffix[i]=suffix[i+1]*nums[i+1];
        }

        //product=prefix*suffix
        for(int i=0;i<n;i++){
            ans[i]=prefix[i]*suffix[i];
        }

        return ans;


    }
};
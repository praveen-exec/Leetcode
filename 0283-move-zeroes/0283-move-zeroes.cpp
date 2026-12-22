class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size();
        //O(n) time with single pass
        int lp=0;//it stores the non zero value index

     //move the right pointer jabtak non zero element na mil jaaye
        for(int rp=0;rp<n;rp++){
            if(nums[rp]!=0)
            {
            swap(nums[lp],nums[rp]);
            lp++;
            }
            
        }
    }
};
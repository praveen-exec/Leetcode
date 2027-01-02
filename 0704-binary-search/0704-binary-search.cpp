class Solution {
public:
    int search(vector<int>& nums, int target) {
        int start = 0,end = nums.size()-1;
        while(start <= end){
        int mid = start + (end -start)/2;
        if(nums[mid] == target)
         return mid;
        else if(nums[mid] < target) // search on right
          start = mid + 1;
        else // search on left
          end = mid - 1;
        }
    return -1;
    }
};
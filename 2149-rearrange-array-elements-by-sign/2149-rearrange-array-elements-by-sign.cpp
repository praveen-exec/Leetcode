class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos;
        vector<int> neg;

        for(int x : nums) {
            if(x > 0)
                pos.push_back(x);
            else
                neg.push_back(x);
        }

        int m = 0, n = 0;

        for(int i = 0; i < nums.size(); i += 2) {
            nums[i] = pos[m++]; //even idx
            nums[i + 1] = neg[n++]; // odd idx
        }

        return nums;
    }
};
class Solution {
public:
    int minBitFlips(int start, int goal) {
        int count = 0;

        for(int k = 0; k < 32; k++) {

            // Extract kth bit from start and goal
            if((start & (1U << k)) != (goal & (1U << k)))
                count++;
        }
        return count;
    }
};

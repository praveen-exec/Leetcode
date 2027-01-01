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
/*
              Dry run:
              start = 10 = 1010
              goal  =  7 = 0111

              k = 0: 0 != 1 -> count = 1
              k = 1: 1 != 1 -> count = 1
              k = 2: 0 != 1 -> count = 2
              k = 3: 1 != 0 -> count = 3

              Remaining bits are equal (0).

              Final count = 3
            */
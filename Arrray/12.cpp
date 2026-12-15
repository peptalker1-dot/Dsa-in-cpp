//LeetCode 342 – Power of Four (C++)
class Solution {
public:
    bool isPowerOfFour(int n) {

        // Step 1: Number must be positive
        if (n <= 0) {
            return false;
        }

        // Step 2: Check if only one bit is set
        if ((n & (n - 1)) != 0) {
            return false;
        }

        // Step 3: Check whether set bit is at an even position
        return (n & 0x55555555) != 0;
    }
};

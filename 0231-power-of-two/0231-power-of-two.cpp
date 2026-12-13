class Solution {
public:
    bool isPowerOfTwo(int n) {
        long long x = 1;
        while (n > x) {
            x *= 2;
        }
        if (x == n) {
            return true;
        }
        return false;
    }
};
class Solution {
public:
    int getNum(int n) {
        int ans =0;
        while (n > 0) {
            int d = n % 10;
            n = n /10;
            ans += d*d;
        }
        return ans;
    }
    bool isHappy(int n) {
        if (n == 1) {
            return true;
        }
        int slow = n;
        int fast = getNum(n);
        while (fast != 1 && fast != slow) {
            slow = getNum(slow);
            fast = getNum(getNum(fast));
        }
        if (fast == 1) {
            return true;
        }
        return false;
    }
};
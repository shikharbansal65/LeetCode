class Solution {
public:
    bool canAliceWin(int n) {
        if (n < 10) {
            return false;
        }
        int cnt =0;
        int remove = 10;
        while (n >= remove) {
            n -= remove;
            cnt++;
            remove--;
        }
        if (cnt % 2 == 0) {
            return false;
        }
        return true;
    }
};
class Solution {
public:
    int alternateDigitSum(int n) {
        int cnt = 0;
        int copy = n;
        while (copy > 0) {
            cnt++;
            copy = copy/10;
        }
        long long sum = 0;
        while (n > 0) {
            int rem = n % 10;
            if (cnt % 2 == 0) {
                sum -= rem;
                cnt--;
            } else {
                sum += rem;
                cnt--;
            }
            n = n / 10;
        }
        return sum;
    }
};
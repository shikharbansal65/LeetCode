class Solution {
public:
    int lengthOfLastWord(string s) {
        int n = s.size();
        int i ;
        if (n == 1) {
            return 1;
        }
        for (i = n-1; i>= 0; i--) {
            if (i>=0 && s[i] != ' '){
                break;
            }
            n--;
        }
        if (n == 1) {
            return 1;
        }
        int cnt = 0;
        while (i>= 0 && s[i] != ' ') {
            cnt++;
            i--;
        }
        return cnt;
    }
};
class Solution {
public:
    string addBinary(string a, string b) {
        int n1 = a.size();
        int n2 = b.size();
        int i = n1-1;
        int j = n2-1;
        int carry = 0;
        vector<char> ans;
        while (i > -1 && j > -1) {
            if ((a[i] - '0' + b[j] - '0' +carry) == 2) {
                carry = 1;
                ans.push_back('0');
                i--;j--;
            } else if ((a[i] - '0'+b[j]- '0' + carry) == 1) {
                carry = 0;
                ans.push_back('1');
                i--;j--;
            } else if ((a[i] - '0' + b[j]- '0' + carry) == 0) {
                carry = 0;
                ans.push_back('0');
                i--;j--;
            } else if ((a[i] - '0' + b[j] - '0' +carry) == 3) {
                carry = 1;
                ans.push_back('1');
                i--;j--;
            }
        }
        while (i > -1) {
            if ((a[i] - '0' +carry) == 2) {
                carry = 1;
                ans.push_back('0');
                i--;
            } else if ((a[i] - '0'+ carry) == 1) {
                carry = 0;
                ans.push_back('1');
                i--;
            } else if ((a[i] - '0' + carry) == 0) {
                carry = 0;
                ans.push_back('0');
                i--;
            } else if ((a[i] - '0' +carry) == 3 ) {
                carry = 1;
                ans.push_back('1');
                i--;
            }
        }
        while (j > -1) {
            if ((b[j] - '0' +carry) == 2) {
                carry = 1;
                ans.push_back('0');
                j--;
            } else if ((b[j] - '0' + carry) == 1) {
                carry = 0;
                ans.push_back('1');
                j--;
            } else if ((b[j] - '0' + carry) == 0) {
                carry = 0;
                ans.push_back('0');
                j--;
            } else if ((b[j] - '0' +carry) == 3) {
                carry = 1;
                ans.push_back('1');
                j--;
            }
        }
        if (carry == 1) ans.push_back('1');
        reverse(ans.begin(), ans.end());
        string s(ans.begin(), ans.end());
        return s;
    }
};
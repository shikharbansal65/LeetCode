class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<int,int> mpp;
        for (int i = 0; i<n; i++) {
            mpp[s[i]]++;
        }
        int count = 0;
        vector<int> x;
        for (auto it : mpp) {
            if (it.second >= 1) {
                count++;
            }
            x.push_back(it.second);
        }
        sort(x.begin(),x.end());
        int si = x.size();
        int del = 0;
        if (count > k) {
            count -= k;
            for (int i =0; i<si; i++) {
                count--;
                del += x[i];
                if (count == 0) {
                    break;
                }
            }
        }
        return del;
    }
};
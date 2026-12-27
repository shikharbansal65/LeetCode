class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int c = chars.size();
        int w = word.size();
        unordered_map<char,int> mpp;
        for (int i = 0; i<w; i++) {
            mpp[word[i]]++;
        }
        int point = 0;
        for (int i =0; i<c; i++) {
            if (mpp.find(chars[i]) != mpp.end()) {
                if (limits[i] <= mpp[chars[i]]) {
                    point += limits[i];
                } else {
                    point += mpp[chars[i]];
                }
            }
        }
        return point;
    }
};
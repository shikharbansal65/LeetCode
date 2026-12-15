class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int xr1 = 0;
        int xr2 = 0;
        int n = nums.size();
        int i;
        for (i =0; i<n; i++) {
            xr1 = xr1 ^ nums[i];
            xr2 = xr2 ^ (i+1);
        }
        
        return xr2^xr1;
    }
};
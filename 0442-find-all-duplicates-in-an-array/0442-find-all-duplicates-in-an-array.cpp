class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) {
            return {};
        }
        vector<int> ans;
        for (int i =0; i<n;i++) {
            int val = abs(nums[i]);
            int index = val-1;
            if (nums[index] > 0) {
                nums[index] = -nums[index];
            } else {
                ans.push_back(val);
            }
        }
        return ans;
    }
};
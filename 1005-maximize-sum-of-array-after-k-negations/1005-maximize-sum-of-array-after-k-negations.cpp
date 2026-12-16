class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        for (int i = 0; i < nums.size() && k > 0; i++) {
            if (nums[i] < 0) {
                nums[i] = -nums[i];
                k--;
            }
        }
        if (k % 2 == 1) {
            int idx = 0;
            for (int i = 1; i < nums.size(); i++) {
                if (abs(nums[i]) < abs(nums[idx])) {
                    idx = i;
                }
            }
            nums[idx] = -nums[idx];
        }
        int sum = 0;
        for (int x : nums) {
            sum += x;
        }
        return sum;
    }
};


class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int sum = 0;
        int mn = INT_MAX;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < 0 && k > 0) {
                nums[i] = -nums[i];
                k--;
            }
            sum += nums[i];
            mn = min(mn, nums[i]);
        }
        if (k % 2 == 1) {
            sum -= 2 * mn;
        }
        return sum;
    }
};

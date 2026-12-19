class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int total = 0;
        for(int i = 0; i < n; i++) total += nums[i];
        int sum_max = nums[0];
        int sum_min = nums[0];
        int maxSum = nums[0];
        int minSum = nums[0];
        for(int i = 1; i < n; i++) {
            sum_max = max(nums[i], sum_max + nums[i]);
            sum_min = min(nums[i], sum_min + nums[i]);
            maxSum = max(maxSum, sum_max);
            minSum = min(minSum, sum_min);
        }
        if(minSum == total) return maxSum;
        return max(maxSum, total - minSum);
    }
};
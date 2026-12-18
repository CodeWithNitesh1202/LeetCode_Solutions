class Solution {
public:
    void solve(int idx, vector<int>& nums, vector<int>& v, vector<vector<int>>& ans) {
        if (idx == nums.size()) {
            if (v.size() >= 2) {
                ans.push_back(v);
            }
            return;
        }
        if (v.empty() || nums[idx] >= v.back()) {
            v.push_back(nums[idx]);
            solve(idx + 1, nums, v, ans);
            v.pop_back();
        }
        if (v.empty() || nums[idx] != v.back()) {
            solve(idx + 1, nums, v, ans);
        }
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> v;
        solve(0, nums, v, ans);
        return ans;
    }
};
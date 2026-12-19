class Solution {
public:
    void solve(int start, vector<int>& nums, vector<int>& v, vector<vector<int>>& ans) {
        if (v.size() >= 2) {
            ans.push_back(v);
        }
        unordered_set<int> used; 
        for (int i = start; i < nums.size(); i++) {
            if (!v.empty() && nums[i] < v.back()) {
                continue;
            }
            if (used.count(nums[i])) {
                continue;
            }
            used.insert(nums[i]);
            v.push_back(nums[i]);
            solve(i + 1, nums, v, ans);
            v.pop_back();
        }
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> v;
        solve(0, nums, v, ans);
        return ans;
    }
};
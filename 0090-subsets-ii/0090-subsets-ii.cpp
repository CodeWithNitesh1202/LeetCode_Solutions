class Solution {
public:
    void solve(int idx, vector<vector<int>>& ans,vector<int>& v, vector<int>& nums) {
        if (idx == nums.size()) {
            ans.push_back(v);
            return;
        }
        v.push_back(nums[idx]);
        solve(idx + 1, ans, v, nums);
        v.pop_back();
        while (idx + 1 < nums.size() &&
               nums[idx] == nums[idx + 1]) {
            idx++;
        }
        solve(idx + 1, ans, v, nums);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> v;
        solve(0, ans, v, nums);
        return ans;
    }
};
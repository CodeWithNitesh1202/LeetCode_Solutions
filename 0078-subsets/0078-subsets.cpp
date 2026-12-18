class Solution {
public:
    void solve(int idx,vector<vector<int >>&ans,vector<int>&v,vector<int>& nums){
        //base case
        if(idx==nums.size()){
            ans.push_back(v);
            return;
        }
        v.push_back(nums[idx]);
        solve(idx+1,ans,v,nums);
        v.pop_back();
        solve(idx+1,ans,v,nums);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector< int >>ans;
        vector<int >v;
        solve(0,ans,v,nums);
        return ans;
    }
};
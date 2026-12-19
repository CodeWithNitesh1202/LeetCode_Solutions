class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums){
        int n = nums.size();
        vector<int> front;
        vector<int> back;
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(nums[i]&1) back.push_back(nums[i]);
            else front.push_back(nums[i]);
        }
        for( int num : front){
            ans.push_back(num) ;
        }
        for( int num : back){
            ans.push_back(num) ;
        }
        return ans;
    }
};
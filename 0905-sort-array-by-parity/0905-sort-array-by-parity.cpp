class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums){
        int n = nums.size();
        int j = n-1;
        for(int i=0;i<=j;){
            if(nums[i]&1) swap(nums[i],nums[j--]);
            else i++;
        }
        return nums;
    }
};
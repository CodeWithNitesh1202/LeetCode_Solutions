class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n = nums.size();
        int freq[101] = {0};
        for(int i=0;i<n;i++) freq[nums[i]]++;
        for(int i=1;i<101;i++) freq[i] = freq[i-1] + freq[i];
        vector<int >ans(n,0);
        for(int i=0;i<n;i++){
            if(nums[i]) ans[i] = freq[nums[i]-1];
        }
        return ans;
    }
};
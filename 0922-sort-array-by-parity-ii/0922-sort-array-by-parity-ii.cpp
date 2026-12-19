class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int a = 0;
        int b = 1;
        vector<int> freq(nums.size(), 0);
        for (int i = 0;i<nums.size();i++){
            if(nums[i]%2 == 0){
                freq[a] = nums[i];
                a+=2;
            }else{
                freq[b] = nums[i];
                b+=2;
            }
        }
        return freq;
    }
};
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int ans = 100000;
        for(int i=0;i<n-2;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int j=i+1,k=n-1;
            while(j<k){
                int sum = nums[i]+nums[j]+nums[k];
                int diff = sum - target;
                if(abs(diff)<abs(ans)) ans = diff;
                if(diff == 0) return target;
                else if(diff >0){
                    k--;
                    while(j<k && nums[k] == nums[k+1]) k--;
                }
                else{
                    j++;
                    while(j<k && nums[j] == nums[j-1]) j++; 
                }
            }
        }
        return ans+target;
    }
};
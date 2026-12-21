
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int ans=nums[0]+nums[1]+nums[2];
        for(int i=0;i<n-2;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int mn=nums[i]+nums[i+1]+nums[i+2];
            int mx=nums[i]+nums[n-2]+nums[n-1];
            if(mn>target){
                if(abs(mn-target)<abs(ans-target)) ans=mn;
                break;
            }
            if(mx<target){
                if(abs(mx-target)<abs(ans-target)) ans=mx;
                continue;
            }
            int j=i+1,k=n-1;
            while(j<k){
                int sum=nums[i]+nums[j]+nums[k];
                if(abs(sum-target)<abs(ans-target))
                    ans=sum;
                if(sum==target) return target;
                else if(sum>target){
                    k--;
                    while(j<k && nums[k] == nums[k+1]) k--;
                }
                else{
                    j++;
                    while(j<k && nums[j] == nums[j-1]) j++; 
                }
            }
        }
        return ans;
    }
};

class Solution {
public:
    int minPairSum(vector<int>& nums) {
        int mx = *max_element(nums.begin(), nums.end());
        vector<int> freq(mx+1, 0);
        for(int x : nums) freq[x]++;
        int lo=0, hi=mx, ans=0;
        while(lo<hi){
            while(lo<hi && freq[lo]==0) lo++;
            while(lo<hi && freq[hi]==0) hi--;
            if(lo==hi) break;
            ans=max(ans,lo+hi);
            int t=min(freq[lo],freq[hi]);
            freq[lo]-=t;
            freq[hi]-=t;
        }
        if(lo==hi && freq[lo]>=2) ans=max(ans,2*lo);
        return ans;
    }
};
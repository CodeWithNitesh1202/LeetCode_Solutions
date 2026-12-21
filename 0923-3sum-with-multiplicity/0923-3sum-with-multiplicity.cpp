
class Solution {
public:
    int threeSumMulti(vector<int>& arr, int target) {
        const int MOD=1e9+7;
        vector<long long> freq(101,0);
        for(int x : arr){
            freq[x]++;
        }
        long long ans=0;
        for(int i=0;i<=100;i++){
            for(int j=i;j<=100;j++){
                int k=target-i-j;
                if(k<j || k>100) continue;
                if(i==j && j==k){
                    ans+=freq[i]*(freq[i]-1)*(freq[i]-2)/6;
                }
                else if(i==j){
                    ans+=freq[i]*(freq[i]-1)/2*freq[k];
                }
                else if(j==k){
                    ans+=freq[i]*freq[j]*(freq[j]-1)/2;
                }
                else{
                    ans+=freq[i]*freq[j]*freq[k];
                }
                ans%=MOD;
            }
        }
        return ans;
    }
};

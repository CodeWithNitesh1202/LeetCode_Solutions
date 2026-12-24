class Solution {
public:
    int subarraySum(vector<int>& arr,int k) {
        unordered_map<int,int> mp;
        mp[0]=1;
        int prefix=0,cnt=0;
        for(int x:arr){
            prefix+=x;
            cnt+=mp[prefix-k];
            mp[prefix]++;
        }
        return cnt;
    }
    int numSubmatrixSumTarget(vector<vector<int>>& mat,int k) {
        int n=mat.size(),m=mat[0].size();
        if(n>m){
            vector<vector<int>> trans(m,vector<int>(n));
            for(int i=0;i<n;i++){
                for(int j=0;j<m;j++){
                    trans[j][i]=mat[i][j];
                }
            }
            mat=move(trans);
            swap(n,m);
        }
        int ans=0;
        for(int r1=0;r1<n;r1++){
            vector<int> temp(m,0);
            for(int r2=r1;r2<n;r2++){
                for(int j=0;j<m;j++){
                    temp[j]+=mat[r2][j];
                }
                ans+=subarraySum(temp,k);
            }
        }
        return ans;
    }
};
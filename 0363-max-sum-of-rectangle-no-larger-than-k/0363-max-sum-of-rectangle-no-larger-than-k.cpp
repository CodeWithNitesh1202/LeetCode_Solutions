class Solution {
public:
    int maxSubarrayNoLargerThanK(vector<int>& arr,int k){
        set<int> s;
        s.insert(0);
        int prefix=0,ans=INT_MIN;
        for(int x:arr){
            prefix+=x;
            auto it=s.lower_bound(prefix-k);
            if(it!=s.end())
                ans=max(ans,prefix-*it);
            if(ans==k) return ans;
            s.insert(prefix);
        }
        return ans;
    }
    int maxSumSubmatrix(vector<vector<int>>& mat,int k){
        int n=mat.size(),m=mat[0].size();
        if(n>m){
            vector<vector<int>> trans(m,vector<int>(n));
            for(int i=0;i<n;i++){
                for(int j=0;j<m;j++){
                    trans[j][i]=mat[i][j];
                }
            }
            mat=trans;
            swap(n,m);
        }
        int ans=INT_MIN;
        for(int r1=0;r1<n;r1++){
            vector<int> temp(m,0);
            for(int r2=r1;r2<n;r2++){
                for(int j=0;j<m;j++){
                    temp[j]+=mat[r2][j];
                }
                ans=max(ans,maxSubarrayNoLargerThanK(temp,k));
               if(ans==k) return ans;
            }
        }
        return ans;
    }
};
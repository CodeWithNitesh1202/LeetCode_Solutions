class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> pre(n, 0);
        pre[0] = arr[0];
        for (int i = 1; i < n; i++) {
            pre[i] = arr[i] + pre[i - 1];
        }
        unordered_map<int, int> mp;
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (pre[i] == k) {
                count++;
            }
            int rem = pre[i] - k;
            if (mp.find(rem) != mp.end()) {
                count += mp[rem];
            }
            mp[pre[i]]++;
        }
        return count;
    }
    int numSubmatrixSumTarget(vector<vector<int>>& mat, int target) {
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
        int cnt = 0;
        for(int r1=0;r1<n;r1++){
            vector<int> temp(m,0);
            for(int r2=r1;r2<n;r2++){
                for(int j=0;j<m;j++){
                    temp[j]+=mat[r2][j];
                }
                cnt += subarraySum(temp,target);
            }
        }
        return cnt;
    }
};
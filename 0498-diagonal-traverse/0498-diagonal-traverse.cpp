class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int n=mat.size(),m=mat[0].size();
        vector<int> ans;
        for(int d=0;d<n+m-1;d++){
            vector<int> temp;
            int r=max(0,d-m+1);
            int c=d-r;
            while(r<n && c>=0) temp.push_back(mat[r++][c--]);
            if(d%2==0) reverse(temp.begin(),temp.end());
            for(int x:temp) ans.push_back(x);
        }
        return ans;    
    }
};
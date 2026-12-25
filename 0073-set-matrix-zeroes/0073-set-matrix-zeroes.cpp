class Solution {
public:
    void setZeroes(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        vector<pair<int,int>>v;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!mat[i][j]) v.push_back({i,j});
            }
        }
        vector<bool > check1(n,false);
        vector<bool > check2(m,false);
        for(int i=0;i<v.size();i++){
            int idx1 = v[i].first;
            int idx2 = v[i].second;
            if(!check1[idx1]){
                for(int j=0;j<m;j++){
                    mat[idx1][j] = 0;
                }
                check1[idx1] = true;
            }
            if(!check2[idx2]){
                for(int j=0;j<n;j++){
                    mat[j][idx2] = 0;
                }
                check2[idx2] = true;
            }
        }
    }
};
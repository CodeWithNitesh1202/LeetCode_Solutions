class Solution {
public:
    void sortDiagonal(vector<vector<int>>& mat, int r, int c) {
        int n=mat.size(),m=mat[0].size();
        vector<int> temp;
        while(r<n && c<m) temp.push_back(mat[r++][c++]);
        sort(temp.begin(),temp.end());
        r -= temp.size();
        c -= temp.size();
        for(int x:temp) mat[r++][c++] = x;
    }
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) {
        int n=mat.size(),m=mat[0].size();
        for(int i=0;i<n;i++) sortDiagonal(mat,i,0);
        for(int j=1;j<m;j++) sortDiagonal(mat,0,j);
        return mat;
    }
};
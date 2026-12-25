class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int n=matrix.size(),m=matrix[0].size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            int mn=INT_MAX,idx=-1;
            for(int j=0;j<m;j++){
                if(matrix[i][j]<mn){
                    mn=matrix[i][j];
                    idx=j;
                }
            }
            bool flag=true;
            for(int j=0;j<n;j++){
                if(matrix[j][idx]>mn){
                    flag=false;
                    break;
                }
            }
            if(flag) ans.push_back(mn);
        }
        return ans;
    }
};
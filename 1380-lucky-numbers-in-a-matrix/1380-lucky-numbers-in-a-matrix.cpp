class Solution {
public:
    vector<int> luckyNumbers (vector<vector<int>>& matrix) {
        int n=matrix.size(),m=matrix[0].size();
        vector<int> minimum,maximum;
        for(int i=0;i<n;i++){
            int mn=INT_MAX;
            for(int j=0;j<m;j++){
                mn=min(mn,matrix[i][j]);
            }
            minimum.push_back(mn);
        }
        for(int j=0;j<m;j++){
            int mx=INT_MIN;
            for(int i=0;i<n;i++){
                mx=max(mx,matrix[i][j]);
            }
            maximum.push_back(mx);
        }
        vector<int> ans;
        for(int x:minimum){
            for(int y:maximum){
                if(x==y){
                    ans.push_back(x);
                    break;
                }
            }
        }
        return ans;
    }
};
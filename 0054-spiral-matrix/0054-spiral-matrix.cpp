class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        int n=mat.size(),m=mat[0].size();
        vector<int> v;
        int left=0,right=m-1;
        int up=0,down=n-1;
        while(up<=down && left<=right){
            for(int i=left;i<=right;i++)
                v.push_back(mat[up][i]);
            up++;
            for(int i=up;i<=down;i++)
                v.push_back(mat[i][right]);
            right--;
            if(up<=down){
                for(int i=right;i>=left;i--)
                    v.push_back(mat[down][i]);
                down--;
            }
            if(left<=right){
                for(int i=down;i>=up;i--)
                    v.push_back(mat[i][left]);
                left++;
            }
        }
        return v;
    }
};
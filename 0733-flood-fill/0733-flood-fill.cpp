class Solution {
public:
    void modify(int i,int j,int n,int m,int val,vector<vector<int>>& arr,vector<vector<bool>>& checked,int col){
        if(i<0 || i>=n || j<0 || j>=m || checked[i][j] || arr[i][j]!=val)
            return;

        checked[i][j]=true;
        arr[i][j]=col;
        modify(i-1,j,n,m,val,arr,checked,col);
        modify(i+1,j,n,m,val,arr,checked,col);
        modify(i,j-1,n,m,val,arr,checked,col);
        modify(i,j+1,n,m,val,arr,checked,col);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size(),m=image[0].size();
        int original=image[sr][sc];
        if(original==color) return image;
        vector<vector<bool>> checked(n,vector<bool>(m,false));
        modify(sr,sc,n,m,original,image,checked,color);
        return image;
    }
};
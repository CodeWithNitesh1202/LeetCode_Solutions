class Solution {
public:
    void dfs(int i,int j,int n,int m,int val,int color,vector<vector<int>>& image){
        if(i<0 || i>=n || j<0 || j>=m || image[i][j]!=val)
            return;
        image[i][j]=color;
        dfs(i-1,j,n,m,val,color,image);
        dfs(i+1,j,n,m,val,color,image);
        dfs(i,j-1,n,m,val,color,image);
        dfs(i,j+1,n,m,val,color,image);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n=image.size(),m=image[0].size();
        int val=image[sr][sc];
        if(val==color) return image;
        dfs(sr,sc,n,m,val,color,image);
        return image;
    }
};
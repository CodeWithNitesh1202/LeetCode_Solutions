class Solution {
public:
    vector<vector<int>> generate(int n) {
        vector<vector<int>> ans;
        int curr=1;
        for(int i=0;i<n;i++){
            vector<int> temp(curr,1);
            for(int j=0;j<curr;j++){
                if(i>0 && j>0 && j<curr-1)
                    temp[j]=ans[i-1][j-1]+ans[i-1][j];
            }
            ans.push_back(temp);
            curr++;
        }
        return ans;
    }
};
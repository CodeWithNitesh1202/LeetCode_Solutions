class Solution {
public:
    vector<vector<int>> generate(int n) {
        vector <vector <int>> pascal;
        for(int i=0; i<n; i++){
            vector <int> nums(i+1,1);
            pascal.push_back(nums);
            for(int j=1; j<i; j++){
                pascal[i][j]=pascal[i-1][j-1]+ pascal[i-1][j];
            }
        }
        return pascal;
    }
};
class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        vector<int> ans;
        int n = mat.size(), m = mat[0].size();
        bool up = true;
        int r = 0, c = 0;
        while (ans.size() < n * m) {
            ans.push_back(mat[r][c]);
            if (up) {
                if (c == m - 1) {
                    r++;
                    up = false;
                }
                else if (r == 0) {
                    c++;
                    up = false;
                }
                else {
                    r--;
                    c++;
                }
            }
            else {
                if (r == n - 1) {
                    c++;
                    up = true;
                }
                else if (c == 0) {
                    r++;
                    up = true;
                }
                else {
                    r++;
                    c--;
                }
            }
        }
        return ans;
    }
};
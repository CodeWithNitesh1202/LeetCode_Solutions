class Solution {
public:
    void update(vector<int>& ans, int l, int r, int val) {
        ans[l] += val;
        if(r + 1 < ans.size()) ans[r + 1] -= val;
    }
    void finalans(vector<int>& ans) {
        for(int i = 1; i < ans.size(); i++) {
            ans[i] += ans[i - 1];
        }
    }
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n, 0);
        for(int i = 0; i < bookings.size(); i++) {
            int l = bookings[i][0];
            int r = bookings[i][1];
            int val = bookings[i][2];
            update(ans, l - 1, r - 1, val);
        }
        finalans(ans);
        return ans;
    }
};
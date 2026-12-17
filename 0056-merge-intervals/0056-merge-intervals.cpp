class Solution {
public:
    typedef pair<int, int> pi;
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        priority_queue<pi, vector<pi>, greater<pi>> pq;
        for (int i = 0; i < intervals.size(); i++) {
            pq.push({intervals[i][0], intervals[i][1]});
        }
        vector<vector<int>> ans;
        while (!pq.empty()) {
            pi x = pq.top();
            pq.pop();
            if (!pq.empty() && pq.top().first <= x.second) {
                pi y = pq.top();
                pq.pop();
                pq.push({x.first, max(x.second, y.second)});
            } else {
                ans.push_back({x.first, x.second});
            }
        }
        return ans;
    }
};
class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    typedef pair<int, int> pi;
        priority_queue<pi, vector<pi>, greater<pi>> pq;
        for (int i = 0; i < intervals.size(); i++) {
            pq.push({intervals[i][0], intervals[i][1]});
        }
        int cnt = 0;
        while (!pq.empty()) {
            pi x = pq.top();
            pq.pop();
            if (!pq.empty() && pq.top().first < x.second) {
                cnt++;
                pi y = pq.top();
                pq.pop();
                if(x.second < y.second) pq.push(x);
                else pq.push(y);
            }
        }
        return cnt;
    }
};
class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> arr;
        arr.push_back(intervals[0]);
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<arr.back()[1]){
                if(arr.back()[1] > intervals[i][1]) arr.back() = intervals[i];
            }
            else arr.push_back(intervals[i]);
        }
        return intervals.size() - arr.size();
    }
};
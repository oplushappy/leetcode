class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const auto &x,const auto &y) {
            return x[1] < y[1];
        });
        int ans = 0;
        int rightmost = intervals[0][1];
        for(int i = 1; i < intervals.size(); i++) {
            if(rightmost > intervals[i][0]) ans++;
            else rightmost = intervals[i][1];
        }
        return ans;
    }
};
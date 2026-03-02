class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(),
             [](const vector<int>& a, const vector<int>& b) { return a[1] < b[1]; });
        int count = 0, lastEnd = INT_MIN;
        for (auto& in : intervals) {
            if (in[0] < lastEnd) count++;
            else lastEnd = in[1];
        }
        return count;
    }
};
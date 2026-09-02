class Solution {
public:
    int maxMeetings(vector<int>& start, vector<int>& end) {
        int n = start.size();
        vector<pair<int, int>> meetings(n);
        for (int i = 0; i < n; i++) meetings[i] = {end[i], start[i]};
        sort(meetings.begin(), meetings.end());
        int count = 0, lastEnd = -1;
        for (auto& m : meetings) {
            if (m.second > lastEnd) {
                count++;
                lastEnd = m.first;
            }
        }
        return count;
    }
};
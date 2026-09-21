class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> need(128, 0);
        for (char c : t) need[c]++;
        int required = t.size(), bestLen = INT_MAX, start = 0;
        for (int l = 0, r = 0; r < s.size(); r++) {
            if (need[s[r]]-- > 0) required--;
            while (required == 0) {
                if (r - l + 1 < bestLen) {
                    bestLen = r - l + 1;
                    start = l;
                }
                if (need[s[l]]++ == 0) required++;
                l++;
            }
        }
        return bestLen == INT_MAX ? "" : s.substr(start, bestLen);
    }
};
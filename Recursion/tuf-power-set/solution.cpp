class Solution {
public:
    vector<string> AllPossibleStrings(string s) {
        int n = s.size();
        vector<string> res;
        for (int mask = 1; mask < (1 << n); mask++) {
            string cur;
            for (int i = 0; i < n; i++)
                if (mask & (1 << i)) cur.push_back(s[i]);
            res.push_back(cur);
        }
        sort(res.begin(), res.end());
        return res;
    }
};
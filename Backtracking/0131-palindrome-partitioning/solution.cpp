class Solution {
    bool isPal(string& s, int l, int r) {
        while (l < r) {
            if (s[l] != s[r]) return false;
            l++;
            r--;
        }
        return true;
    }

    void dfs(string& s, int start, vector<string>& cur, vector<vector<string>>& res) {
        if (start == s.size()) {
            res.push_back(cur);
            return;
        }
        for (int end = start; end < s.size(); end++) {
            if (!isPal(s, start, end)) continue;
            cur.push_back(s.substr(start, end - start + 1));
            dfs(s, end + 1, cur, res);
            cur.pop_back();
        }
    }
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> cur;
        dfs(s, 0, cur, res);
        return res;
    }
};
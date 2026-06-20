class Solution {
    vector<string> keys = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};

    void dfs(string& digits, int i, string& cur, vector<string>& res) {
        if (i == digits.size()) {
            res.push_back(cur);
            return;
        }
        for (char c : keys[digits[i] - '0']) {
            cur.push_back(c);
            dfs(digits, i + 1, cur, res);
            cur.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> res;
        if (digits.empty()) return res;
        string cur;
        dfs(digits, 0, cur, res);
        return res;
    }
};
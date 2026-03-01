class Solution {
    void dfs(string& num, int pos, long long cur, long long prev, int target,
             string& expr, vector<string>& res) {
        if (pos == num.size()) {
            if (cur == target) res.push_back(expr);
            return;
        }
        long long val = 0;
        for (int i = pos; i < num.size(); i++) {
            if (i > pos && num[pos] == '0') break;
            val = val * 10 + (num[i] - '0');
            string part = num.substr(pos, i - pos + 1);
            int len = expr.size();
            if (pos == 0) {
                expr += part;
                dfs(num, i + 1, val, val, target, expr, res);
                expr.resize(len);
            } else {
                expr += '+' + part;
                dfs(num, i + 1, cur + val, val, target, expr, res);
                expr.resize(len);
                expr += '-' + part;
                dfs(num, i + 1, cur - val, -val, target, expr, res);
                expr.resize(len);
                expr += '*' + part;
                dfs(num, i + 1, cur - prev + prev * val, prev * val, target, expr, res);
                expr.resize(len);
            }
        }
    }
public:
    vector<string> addOperators(string num, int target) {
        vector<string> res;
        string expr;
        dfs(num, 0, 0, 0, target, expr, res);
        return res;
    }
};
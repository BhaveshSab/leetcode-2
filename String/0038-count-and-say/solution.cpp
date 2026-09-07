class Solution {
public:
    string countAndSay(int n) {
        string cur = "1";
        for (int i = 2; i <= n; i++) {
            string nxt;
            for (int j = 0; j < cur.size();) {
                int k = j;
                while (k < cur.size() && cur[k] == cur[j]) k++;
                nxt += to_string(k - j) + cur[j];
                j = k;
            }
            cur = nxt;
        }
        return cur;
    }
};
class Solution {
public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        vector<vector<string>> res;
        if (!dict.count(endWord)) return res;
        unordered_map<string, vector<string>> next;
        unordered_map<string, int> dist;
        queue<string> q;
        q.push(beginWord);
        dist[beginWord] = 0;
        bool found = false;
        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                string w = q.front();
                q.pop();
                string cur = w;
                for (int i = 0; i < (int)w.size(); i++) {
                    char old = cur[i];
                    for (char c = 'a'; c <= 'z'; c++) {
                        if (c == old) continue;
                        cur[i] = c;
                        if (!dict.count(cur)) continue;
                        if (!dist.count(cur)) {
                            dist[cur] = dist[w] + 1;
                            if (cur == endWord) found = true;
                            else q.push(cur);
                        }
                        if (dist[cur] == dist[w] + 1) next[w].push_back(cur);
                    }
                    cur[i] = old;
                }
            }
            if (found) break;
        }
        vector<string> path = {beginWord};
        function<void(string&)> dfs = [&](string& w) {
            if (w == endWord) {
                res.push_back(path);
                return;
            }
            for (string& nxt : next[w]) {
                path.push_back(nxt);
                dfs(nxt);
                path.pop_back();
            }
        };
        dfs(beginWord);
        return res;
    }
};
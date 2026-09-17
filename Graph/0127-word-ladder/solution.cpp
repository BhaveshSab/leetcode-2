class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (!dict.count(endWord)) return 0;
        queue<string> q;
        q.push(beginWord);
        int steps = 1;
        while (!q.empty()) {
            int sz = q.size();
            while (sz--) {
                string w = q.front();
                q.pop();
                for (int i = 0; i < (int)w.size(); i++) {
                    char old = w[i];
                    for (char c = 'a'; c <= 'z'; c++) {
                        if (c == old) continue;
                        w[i] = c;
                        if (!dict.count(w)) continue;
                        if (w == endWord) return steps + 1;
                        dict.erase(w);
                        q.push(w);
                    }
                    w[i] = old;
                }
            }
            steps++;
        }
        return 0;
    }
};
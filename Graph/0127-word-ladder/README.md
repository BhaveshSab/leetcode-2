# 127. Word Ladder

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/word-ladder/)

`Hash Table` · `String` · `Breadth-First Search` · `Bidirectional Search`

## Approach

Accepted hard solution in cpp.
Relevant topics: Hash Table, String, Breadth-First Search, Bidirectional Search.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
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
```

---

**Runtime** 79 ms · **Memory** 18 MB

<sub>Synced by AILeetHub on 2026-09-17.</sub>

# 1858. Longest Word With All Prefixes

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/longest-word-with-all-prefixes/)

`Depth-First Search` · `Trie`

## Approach

Accepted medium solution in cpp.
Relevant topics: Depth-First Search, Trie.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    struct Node {
        int child[26];
        bool word = false;
        Node() {
            fill(child, child + 26, -1);
        }
    };
public:
    string longestWord(vector<string>& words) {
        vector<Node> trie(1);
        for (string& w : words) {
            int node = 0;
            for (char c : w) {
                int i = c - 'a';
                if (trie[node].child[i] == -1) {
                    trie[node].child[i] = trie.size();
                    trie.emplace_back();
                }
                node = trie[node].child[i];
            }
            trie[node].word = true;
        }
        string best, cur;
        function<void(int)> dfs = [&](int node) {
            if (cur.size() > best.size()) best = cur;
            for (int i = 0; i < 26; i++) {
                int nxt = trie[node].child[i];
                if (nxt != -1 && trie[nxt].word) {
                    cur.push_back('a' + i);
                    dfs(nxt);
                    cur.pop_back();
                }
            }
        };
        dfs(0);
        return best;
    }
};
```

---

**Runtime** 47 ms · **Memory** 68 MB

<sub>Synced by AILeetHub on 2026-03-19.</sub>

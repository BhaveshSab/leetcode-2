# 721. Accounts Merge

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/accounts-merge/)

`Array` · `Hash Table` · `String` · `Depth-First Search` · `Breadth-First Search` · `Union-Find` · `Sorting`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, String, Depth-First Search, Breadth-First Search, Union-Find, Sorting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        unordered_map<string, int> owner;
        for (int i = 0; i < n; i++) {
            for (int j = 1; j < (int)accounts[i].size(); j++) {
                auto it = owner.find(accounts[i][j]);
                if (it == owner.end()) owner[accounts[i][j]] = i;
                else parent[find(i)] = find(it->second);
            }
        }
        unordered_map<int, vector<string>> groups;
        for (auto& p : owner) groups[find(p.second)].push_back(p.first);
        vector<vector<string>> res;
        for (auto& g : groups) {
            sort(g.second.begin(), g.second.end());
            vector<string> acc = {accounts[g.first][0]};
            acc.insert(acc.end(), g.second.begin(), g.second.end());
            res.push_back(acc);
        }
        return res;
    }
};
```

---

**Runtime** 47 ms · **Memory** 38 MB

<sub>Synced by AILeetHub on 2026-08-11.</sub>

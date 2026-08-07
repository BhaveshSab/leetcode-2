# 1707. Maximum XOR With an Element From Array

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/maximum-xor-with-an-element-from-array/)

`Array` · `Bit Manipulation` · `Trie`

## Approach

Accepted hard solution in cpp.
Relevant topics: Array, Bit Manipulation, Trie.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    vector<array<int, 2>> child;
    vector<int> cnt;

    void insert(int x) {
        int node = 0;
        cnt[node]++;
        for (int b = 30; b >= 0; b--) {
            int bit = (x >> b) & 1;
            if (child[node][bit] == -1) {
                child[node][bit] = child.size();
                child.push_back({-1, -1});
                cnt.push_back(0);
            }
            node = child[node][bit];
            cnt[node]++;
        }
    }

    int query(int x) {
        if (cnt[0] == 0) return -1;
        int node = 0, res = 0;
        for (int b = 30; b >= 0; b--) {
            int bit = (x >> b) & 1;
            int want = bit ^ 1;
            if (child[node][want] != -1 && cnt[child[node][want]] > 0) {
                res |= (1 << b);
                node = child[node][want];
            } else {
                node = child[node][bit];
            }
        }
        return res;
    }
public:
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        sort(nums.begin(), nums.end());
        int q = queries.size();
        vector<int> order(q);
        iota(order.begin(), order.end(), 0);
        sort(order.begin(), order.end(),
             [&](int a, int b) { return queries[a][1] < queries[b][1]; });
        child.push_back({-1, -1});
        cnt.push_back(0);
        vector<int> res(q);
        int idx = 0;
        for (int qi : order) {
            int x = queries[qi][0], m = queries[qi][1];
            while (idx < (int)nums.size() && nums[idx] <= m) insert(nums[idx++]);
            res[qi] = query(x);
        }
        return res;
    }
};
```

---

**Runtime** 419 ms · **Memory** 232 MB

<sub>Synced by AILeetHub on 2026-08-07.</sub>

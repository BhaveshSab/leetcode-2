# 421. Maximum XOR of Two Numbers in an Array

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/)

`Array` · `Hash Table` · `Bit Manipulation` · `Trie`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Bit Manipulation, Trie.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        int best = 0, mask = 0;
        for (int bit = 30; bit >= 0; bit--) {
            mask |= (1 << bit);
            unordered_set<int> prefixes;
            for (int x : nums) prefixes.insert(x & mask);
            int cand = best | (1 << bit);
            bool ok = false;
            for (int p : prefixes) {
                if (prefixes.count(p ^ cand)) {
                    ok = true;
                    break;
                }
            }
            if (ok) best = cand;
        }
        return best;
    }
};
```

---

**Runtime** 211 ms · **Memory** 60 MB

<sub>Synced by AILeetHub on 2026-08-21.</sub>

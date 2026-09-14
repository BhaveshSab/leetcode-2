# Subsets I

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on GeeksforGeeks](https://www.geeksforgeeks.org/problems/subset-sums2234/1)

`Array` · `Recursion` · `Backtracking`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Recursion, Backtracking.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    void dfs(vector<int>& arr, int i, int sum, vector<int>& res) {
        if (i == arr.size()) {
            res.push_back(sum);
            return;
        }
        dfs(arr, i + 1, sum, res);
        dfs(arr, i + 1, sum + arr[i], res);
    }
public:
    vector<int> subsetSums(vector<int> arr, int n) {
        vector<int> res;
        dfs(arr, 0, 0, res);
        return res;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-09-14.</sub>

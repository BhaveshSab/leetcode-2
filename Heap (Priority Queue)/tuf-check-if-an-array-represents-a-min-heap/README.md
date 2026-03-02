# Check if an array represents a min heap

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/check-if-an-array-represents-a-min-heap-?category=theory-and-implementation&source=strivers-a2z-dsa-sheet)

`Heap (Priority Queue)` · `Array`

## Approach

Accepted easy solution in cpp.
Relevant topics: Heap (Priority Queue), Array.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool isHeap(vector<int>& arr) {
        int n = arr.size();
        for (int i = 0; i <= (n - 2) / 2; i++) {
            int l = 2 * i + 1, r = 2 * i + 2;
            if (l < n && arr[l] < arr[i]) return false;
            if (r < n && arr[r] < arr[i]) return false;
        }
        return true;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-03-02.</sub>

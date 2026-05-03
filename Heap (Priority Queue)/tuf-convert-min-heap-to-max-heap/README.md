# Convert Min Heap to Max Heap

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/convert-min-heap-to-max-heap?category=theory-and-implementation&source=strivers-a2z-dsa-sheet)

`Heap (Priority Queue)` · `Array`

## Approach

Accepted medium solution in cpp.
Relevant topics: Heap (Priority Queue), Array.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
    void siftDown(vector<int>& a, int n, int i) {
        while (true) {
            int largest = i, l = 2 * i + 1, r = 2 * i + 2;
            if (l < n && a[l] > a[largest]) largest = l;
            if (r < n && a[r] > a[largest]) largest = r;
            if (largest == i) break;
            swap(a[i], a[largest]);
            i = largest;
        }
    }
public:
    vector<int> minToMaxHeap(vector<int>& arr) {
        int n = arr.size();
        for (int i = n / 2 - 1; i >= 0; i--) siftDown(arr, n, i);
        return arr;
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-03.</sub>

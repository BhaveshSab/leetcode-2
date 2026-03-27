# 460. LFU Cache

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/lfu-cache/)

`Hash Table` · `Linked List` · `Design` · `Doubly-Linked List`

## Approach

Accepted hard solution in cpp.
Relevant topics: Hash Table, Linked List, Design, Doubly-Linked List.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class LFUCache {
    int capacity;
    int minFreq = 0;
    unordered_map<int, pair<int, int>> keyVal;
    unordered_map<int, list<int>> freqList;
    unordered_map<int, list<int>::iterator> pos;

    void touch(int key) {
        int f = keyVal[key].second;
        freqList[f].erase(pos[key]);
        if (freqList[f].empty()) {
            freqList.erase(f);
            if (minFreq == f) minFreq++;
        }
        keyVal[key].second = f + 1;
        freqList[f + 1].push_back(key);
        pos[key] = prev(freqList[f + 1].end());
    }
public:
    LFUCache(int capacity) : capacity(capacity) {}

    int get(int key) {
        auto it = keyVal.find(key);
        if (it == keyVal.end()) return -1;
        touch(key);
        return it->second.first;
    }

    void put(int key, int value) {
        if (capacity <= 0) return;
        if (keyVal.count(key)) {
            keyVal[key].first = value;
            touch(key);
            return;
        }
        if ((int)keyVal.size() == capacity) {
            int evict = freqList[minFreq].front();
            freqList[minFreq].pop_front();
            if (freqList[minFreq].empty()) freqList.erase(minFreq);
            pos.erase(evict);
            keyVal.erase(evict);
        }
        keyVal[key] = {value, 1};
        freqList[1].push_back(key);
        pos[key] = prev(freqList[1].end());
        minFreq = 1;
    }
};
```

---

**Runtime** 431 ms · **Memory** 187 MB

<sub>Synced by AILeetHub on 2026-03-27.</sub>

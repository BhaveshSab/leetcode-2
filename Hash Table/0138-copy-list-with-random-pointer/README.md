# 138. Copy List with Random Pointer

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/copy-list-with-random-pointer/)

`Hash Table` · `Linked List`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, Linked List.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> mp;
        for (Node* cur = head; cur; cur = cur->next) mp[cur] = new Node(cur->val);
        for (Node* cur = head; cur; cur = cur->next) {
            mp[cur]->next = cur->next ? mp[cur->next] : nullptr;
            mp[cur]->random = cur->random ? mp[cur->random] : nullptr;
        }
        return head ? mp[head] : nullptr;
    }
};
```

---

**Runtime** 11 ms · **Memory** 49 MB

<sub>Synced by AILeetHub on 2026-09-16.</sub>

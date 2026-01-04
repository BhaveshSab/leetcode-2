# 141. Linked List Cycle

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/linked-list-cycle/)

`Hash Table` · `Linked List` · `Two Pointers` · `Floyd's Cycle Finding Algorithm`

## Approach

Accepted easy solution in cpp.
Relevant topics: Hash Table, Linked List, Two Pointers, Floyd's Cycle Finding Algorithm.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        map<ListNode*, bool> table;
        ListNode* temp = head;

        while(temp != NULL){
            if(table[temp] == false){
                table[temp] = true;
            }
            else{
                return true;
            }
            temp = temp->next;
        }

        return false;
    }
};

```

---

**Runtime** 20 ms · **Memory** 14.8 MB

<sub>Synced by AILeetHub on 2026-01-04.</sub>

# 234. Palindrome Linked List

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/palindrome-linked-list/)

`Linked List` · `Two Pointers` · `Stack` · `Recursion`

## Approach

Accepted easy solution in cpp.
Relevant topics: Linked List, Two Pointers, Stack, Recursion.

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
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        
        while (curr != nullptr) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        } 
        return prev;
    }
    
    bool isPalindrome(ListNode* head) {
        if (head == nullptr || head->next == nullptr) return true;
        
        
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        
        
        ListNode* secondHalf = reverseList(slow);
        ListNode* firstHalf = head;
        
        
        ListNode* temp = secondHalf; 
        while (temp != nullptr) {
            if (firstHalf->val != temp->val) {
                return false;
            }
            firstHalf = firstHalf->next;
            temp = temp->next;
        }
        
        return true;
    }
};
```

---

**Runtime** 4 ms · **Memory** 118.1 MB

<sub>Synced by AILeetHub on 2026-06-29.</sub>

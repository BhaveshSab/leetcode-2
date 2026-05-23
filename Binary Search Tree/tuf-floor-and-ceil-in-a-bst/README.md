# Floor and Ceil in a BST

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on takeUForward](https://takeuforward.org/practice/dsa/floor-and-ceil-in-a-bst?category=theory-and-basics&source=strivers-a2z-dsa-sheet)

`Binary Search Tree` · `Tree`

## Approach

Accepted easy solution in cpp.
Relevant topics: Binary Search Tree, Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> floorCeilOfBST(TreeNode* root, int key) {
        int floorVal = -1, ceilVal = -1;
        TreeNode* cur = root;
        while (cur) {
            if (cur->val == key) {
                floorVal = ceilVal = cur->val;
                break;
            }
            if (cur->val < key) {
                floorVal = cur->val;
                cur = cur->right;
            } else {
                ceilVal = cur->val;
                cur = cur->left;
            }
        }
        return {floorVal, ceilVal};
    }
};
```

---

<sub>Synced by AILeetHub on 2026-05-23.</sub>

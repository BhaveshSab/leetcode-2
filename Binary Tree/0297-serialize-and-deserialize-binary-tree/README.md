# 297. Serialize and Deserialize Binary Tree

![Hard](https://img.shields.io/badge/Difficulty-Hard-ff375f?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/)

`String` · `Tree` · `Depth-First Search` · `Breadth-First Search` · `Design` · `Binary Tree`

## Approach

Accepted hard solution in cpp.
Relevant topics: String, Tree, Depth-First Search, Breadth-First Search, Design, Binary Tree.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Codec {
    void encode(TreeNode* node, string& out) {
        if (!node) {
            out += "#,";
            return;
        }
        out += to_string(node->val) + ",";
        encode(node->left, out);
        encode(node->right, out);
    }

    TreeNode* decode(stringstream& ss) {
        string tok;
        if (!getline(ss, tok, ',')) return nullptr;
        if (tok == "#") return nullptr;
        TreeNode* node = new TreeNode(stoi(tok));
        node->left = decode(ss);
        node->right = decode(ss);
        return node;
    }
public:
    string serialize(TreeNode* root) {
        string out;
        encode(root, out);
        return out;
    }

    TreeNode* deserialize(string data) {
        stringstream ss(data);
        return decode(ss);
    }
};
```

---

**Runtime** 48 ms · **Memory** 112 MB

<sub>Synced by AILeetHub on 2026-09-04.</sub>

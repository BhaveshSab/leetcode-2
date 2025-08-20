# 208. Implement Trie (Prefix Tree)

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/implement-trie-prefix-tree/)

`Hash Table` · `String` · `Design` · `Trie`

## Approach

Accepted medium solution in cpp.
Relevant topics: Hash Table, String, Design, Trie.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Trie {
public:
    struct TrieNode {
        char data;
        bool isTerminal;
        TrieNode* children[26];

        TrieNode(char ch) {
            data = ch;
            isTerminal = false;
            for (int i = 0; i < 26; i++) {
                children[i] = nullptr;
            }
        }
    };

    TrieNode* root;

    /** Initialize your data structure here. */
    Trie() {
        root = new TrieNode('-');
    }

    /** Inserts a word into the trie. */
    void insert(string word) {
        TrieNode* current = root;
        for (char ch : word) {
            int index = ch - 'a';
            if (current->children[index] == nullptr) {
                current->children[index] = new TrieNode(ch);
            }
            current = current->children[index];
        }
        current->isTerminal = true;
    }

    /** Returns if the word is in the trie. */
    bool search(string word) {
        TrieNode* current = root;
        for (char ch : word) {
            int index = ch - 'a';
            if (current->children[index] == nullptr) {
                return false;
            }
            current = current->children[index];
        }
        return current->isTerminal;
    }

    /** Returns if there is any word in the trie that starts with the given prefix. */
    bool startsWith(string prefix) {
        TrieNode* current = root;
        for (char ch : prefix) {
            int index = ch - 'a';
            if (current->children[index] == nullptr) {
                return false;
            }
            current = current->children[index];
        }
        return true;
    }
};
```

---

**Runtime** 16 ms · **Memory** 50.6 MB

<sub>Synced by AILeetHub on 2025-08-20.</sub>

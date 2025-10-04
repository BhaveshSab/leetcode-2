# 387. First Unique Character in a String

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/first-unique-character-in-a-string/)

`Hash Table` · `String` · `Queue` · `Counting`

## Approach

Accepted easy solution in cpp.
Relevant topics: Hash Table, String, Queue, Counting.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int firstUniqChar(string s) {
        deque<int>q;
        int freq[26]={0};
        int ans = -1;
    for(int i=0;i<s.length();i++){
        char ch = s[i];
        freq[ch-'a']++;
        q.push_back(i);
        while(!q.empty()){
            char cm = s[q.front()];
            if(freq[cm-'a']>1){
                q.pop_front();
            }
            else{
                ans = q.front();
                break;
            }
        }
    if(q.empty()){
        ans = -1;
    }
    }
    return ans;
    }
};
```

---

**Runtime** 9 ms · **Memory** 20.5 MB

<sub>Synced by AILeetHub on 2025-10-04.</sub>

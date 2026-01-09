# 496. Next Greater Element I

![Easy](https://img.shields.io/badge/Difficulty-Easy-00b8a3?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/next-greater-element-i/)

`Array` · `Hash Table` · `Stack` · `Monotonic Stack`

## Approach

Accepted easy solution in cpp.
Relevant topics: Array, Hash Table, Stack, Monotonic Stack.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
 
   void nextgreater(vector<int>&nums2,int j,vector<int>& ans){
    stack<int>st;
    st.push(-1);
    int cur = nums2[j];
    int m = nums2.size();
    for (int k = m - 1; k > j; k--) {
            st.push(nums2[k]);
        }
    while(!st.empty()&&st.top()<=cur){
        st.pop();
    }
    if(st.empty()){
        ans.push_back(-1);

    }
   else{ans.push_back(st.top());}  
    st.push(cur);
   }
   
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
       vector<int>ans;
      int n=nums1.size(), m=nums2.size();
       for(int i=0;i<n;i++ ){
            for(int j=0;j<m;j++){
                if(nums1[i]==nums2[j]){
                    nextgreater(nums2,j,ans);
                }
            }
       } 
    return ans;
    }
};
```

---

**Runtime** 35 ms · **Memory** 32.6 MB

<sub>Synced by AILeetHub on 2026-01-09.</sub>

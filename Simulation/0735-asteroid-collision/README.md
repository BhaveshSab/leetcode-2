# 735. Asteroid Collision

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/asteroid-collision/)

`Array` · `Stack` · `Simulation`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Stack, Simulation.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
       int n= asteroids.size();
       stack<int>st;
       if (n > 0) st.push(asteroids[0]);
       for(int i=1;i<n;){
            if (st.empty()) {
                st.push(asteroids[i]);
                i++;
                continue; 
            }
            int top = st.top();
            if(!(top>0&&asteroids[i]<0)){
                
                st.push(asteroids[i]);
                i++;
            }
           else {
            if(top>abs(asteroids[i])){
                i++;
            }
            else if(top<abs(asteroids[i])){
                st.pop();
                
            }
            else{
                st.pop();
                i++;
            }
           } 
       } 
    vector<int>ans;
    while(!st.empty()){
        int top2= st.top();
        ans.push_back(top2);
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;
    }
};


```

---

**Runtime** 2 ms · **Memory** 22.1 MB

<sub>Synced by AILeetHub on 2026-07-06.</sub>

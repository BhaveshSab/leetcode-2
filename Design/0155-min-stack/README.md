# 155. Min Stack

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/min-stack/)

`Stack` · `Design`

## Approach

Accepted medium solution in cpp.
Relevant topics: Stack, Design.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class MinStack {
public:
    vector< pair<int,int>>st;
    MinStack() {
        
    }
    
    void push(int val) {
        pair<int,int>p;
        if(st.empty()){
            p.first=val;
            p.second=val;
            st.push_back(p);
            } 
            else{
            pair<int,int>p;
                p.first=val;
                int minval=st.back().second;
                int newmin = min(val,minval);
                p.second = newmin;
                st.push_back(p);
            }

        }
    
    
    void pop() {
        if(st.empty()){
            return;
        }
        else{
            return st.pop_back();
        }
    }
    
    int top() {
      if(st.empty()){
            return -1;
        }
        else{
            pair<int,int>top = st.back();
            return top.first;
        }  
    }
    
    int getMin() {
        if(st.empty()){
            return -1;
        }
        else{
            pair<int,int>top = st.back();
            return top.second;
        } 
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(val);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
```

---

**Runtime** 4 ms · **Memory** 23.3 MB

<sub>Synced by AILeetHub on 2025-08-24.</sub>

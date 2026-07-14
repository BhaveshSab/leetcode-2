# 1631. Path With Minimum Effort

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/path-with-minimum-effort/)

`Array` · `Binary Search` · `Depth-First Search` · `Breadth-First Search` · `Union-Find` · `Heap (Priority Queue)` · `Matrix` · `Dijkstra's Algorithm`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Binary Search, Depth-First Search, Breadth-First Search, Union-Find, Heap (Priority Queue), Matrix, Dijkstra's Algorithm.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
    int n=heights.size();
    int m=heights[0].size();
    int derow[] = {-1,0,1,0};
    int decol[] = {0,1,0,-1};
    priority_queue<
    pair<int, pair<int,int>>,  
    vector<pair<int, pair<int,int>>>, 
    greater<pair<int, pair<int,int>>> 
> pq;
    
    
    vector<vector<int>>dis(n,vector<int>(m,1e9));
    dis[0][0] = 0;
    pq.push({0,{0,0}});
    while(!pq.empty()){
        int curr = pq.top().first;
        int row = pq.top().second.first;
        int col = pq.top().second.second;
        pq.pop();
        if(row == n - 1 && col == m - 1){
                return curr;
            }
        for(int i=0;i<4;i++){
                int nr = row+derow[i];
                int nc = col+decol[i];
                if(nr>=0&&nr<n&&nc>=0&&nc<m){
                    
                    
                    int maxeff = max(abs(heights[nr][nc]-heights[row][col]),curr);
                    if(maxeff<dis[nr][nc]){
                        dis[nr][nc] = maxeff;
                        pq.push({maxeff,{nr,nc}});
                    }
                    
                }
            }
        
    }
    return 0;
    }
};
```

---

**Runtime** 38 ms · **Memory** 24.5 MB

<sub>Synced by AILeetHub on 2026-07-14.</sub>

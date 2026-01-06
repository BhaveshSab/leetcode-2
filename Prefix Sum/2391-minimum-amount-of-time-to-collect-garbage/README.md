# 2391. Minimum Amount of Time to Collect Garbage

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/minimum-amount-of-time-to-collect-garbage/)

`Array` · `String` · `Prefix Sum`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, String, Prefix Sum.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
       
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
     int pickm=0;
     int pickg=0;
     int pickp = 0;
     int lastm = 0;
     int lastp=0;
     int lastg=0;
     int travelm=0;
     int travelg=0;
     int travelp=0;
     for(int i =0;i<garbage.size();i++){
        string str = garbage[i];
        for(auto ch: str){
            if(ch=='M'){
                pickm++;
                lastm=i;
            }
           if(ch=='G'){
                pickg++;
                lastg=i;
            }
          if(ch=='P'){
                pickp++;
                lastp=i;
            }     

        }

     }
    
       for(int i = 0;i<lastm;i++){
        
        travelm += travel[i];

       }
      for(int i = 0;i<lastg;i++){
        
        travelg += travel[i];

       }
      for(int i = 0;i<lastp;i++){
        
        travelp += travel[i];

       }
    int ans = pickm+pickp+pickg+travelm+travelp+travelg;
    return ans; 
      
    }
};
```

---

**Runtime** 23 ms · **Memory** 107.2 MB

<sub>Synced by AILeetHub on 2026-01-06.</sub>

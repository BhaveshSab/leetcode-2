# 36. Valid Sudoku

![Medium](https://img.shields.io/badge/Difficulty-Medium-ffc01e?style=flat-square) [Open on LeetCode](https://leetcode.com/problems/valid-sudoku/)

`Array` · `Hash Table` · `Matrix`

## Approach

Accepted medium solution in cpp.
Relevant topics: Array, Hash Table, Matrix.

## Complexity

- **Time:** _not analysed_
- **Space:** _not analysed_

## Solution (cpp)

```cpp
class Solution {
public:
    bool issafe(vector<vector<char>>& board,int r,int c,char ch){
        
        for(int i=0;i<9;i++){
            if( i!=c && board[r][i]==ch) return false;
        }
        for(int i=0;i<9;i++){
            if(i!=r && board[i][c]==ch) return false;
        }
        for(int i=0;i<9;i++){
            int boxRow = 3 * (r / 3) + i / 3;
            int boxCol = 3 * (c / 3) + i % 3;
            if ((boxRow != r || boxCol != c) && board[boxRow][boxCol] == ch) {
                return false;
            }
        }
      return true;  
    }
    
    bool isValidSudoku(vector<vector<char>>& board) {
       
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j] != '.'){
                char ch = board[i][j];
                if(!issafe(board,i,j,ch)) return false;
                }
 
            }
        }
    return true;
    }
};
```

---

**Runtime** 0 ms · **Memory** 21.5 MB

<sub>Synced by AILeetHub on 2026-07-06.</sub>

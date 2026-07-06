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
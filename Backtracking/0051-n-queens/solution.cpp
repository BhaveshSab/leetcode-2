class Solution {
public:
   bool issafe(int row,int col,vector<string>& board,int n){
    int atqr = row;
    int atqc = col;
    while(row>=0&&col>=0){
        if(board[row][col]=='Q') return false;
        row--;
        col--;
    }
    row = atqr;
    col=atqc;

    while(row<n&&col>=0){
        if(board[row][col]=='Q') return false;
        row++;
        col--;
    }
    row = atqr;
    col=atqc;
    while(col>=0){
        if(board[row][col]=='Q') return false;
        col--;
    }
    return true;
   }
   void solve(vector<vector<string>>&ans,vector<string>& board,int col,int n){
    if(col==n) {
        ans.push_back(board);
        return;}
    for(int i=0;i<n;i++){
        if(issafe(i,col,board,n)){
            board[i][col]='Q';
            solve(ans,board,col+1,n);
            board[i][col]='.';
        }
    }
   }
    
    vector<vector<string>> solveNQueens(int n) {
        
        vector<vector<string>>ans;
        vector<string>board(n);
        string s(n,'.');
        for(int i=0;i<n;i++){
            board[i]=s;
        }
       solve(ans,board,0,n);  
      return ans;
    }
};
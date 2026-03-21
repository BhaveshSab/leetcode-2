class Solution {
public:
    //by meemoisation
    // int  solve(vector<vector<int>>& matrix,vector<vector<int>>& dp , int m, int i, int j){
    //  if(j<0 || matrix[0].size()<= j ){return 1e9;}
    //  if(i==0){
        
    //         return matrix[0][j];
        
    //  }
    //  if(dp[i][j]!=-1){return dp[i][j];}
    
    // int ld = matrix[i][j] + solve(matrix,dp,m,i-1,j-1);
    // int up = matrix[i][j]  + solve(matrix,dp,m,i-1,j); 
    // int rd = matrix[i][j]  + solve(matrix,dp,m,i-1,j+1);
    //  return dp[i][j] = min(ld,min(up,rd));
    // }
    int  solve(vector<vector<int>>& matrix, int m ,  int n){
         vector<vector<int>>dp(m,vector<int>(n,-1));
         //if(j<0 || matrix[0].size()<= j ){return 1e9;}
         for(int j=0;j<n;j++ ){
            dp[0][j]=matrix[0][j];
         }
         
         for(int i=1;i<m;i++){
            for(int j = 0 ; j<n;j++){
                int up = 1e9, ld = 1e9, rd = 1e9;
                if(j-1>=0) { ld = matrix[i][j] + dp[i-1][j-1];}
  {   up = matrix[i][j]  + dp[i-1][j];} 
   if(j+1 <n) { rd = matrix[i][j]  + dp[i-1][j+1];}
      dp[i][j] = min(ld,min(up,rd));
            }
         }
        int mini = 1e9;
        for (int j = 0; j < n; j++) {
            mini = min(mini, dp[m - 1][j]);
        }
        
        return mini;
    }
    
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix[0].size();
        int m = matrix.size();
        return solve(matrix,m,n);
        
    }
};
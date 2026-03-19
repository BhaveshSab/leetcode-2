class Solution {
public:
    int solve(int m, int n, vector<vector<int>>& dp,vector<vector<int>>& grid){
        if(m==0&&n==0){
            return grid[m][n] ;
        }
        if(m<0 || n<0){
            return 1e9 ;
        }
        
        if(dp[m][n]!=-1){return dp[m][n];}
       
        
        
        int up = grid[m][n] + solve(m-1,n,dp,grid);
        
        
        int left = grid[m][n] + solve(m,n-1,dp,grid);
         
        return dp[m][n]= min(left, up);
    }
    
    
    int minPathSum(vector<vector<int>>& grid) {
       int n = grid[0].size();
        int m = grid.size();
       
        
        vector<vector<int>>dp(m,vector<int>(n,-1));
        return solve(m-1,n-1,dp,grid);     


    }
};
class Solution {
public:
    
     // by memoisation
        // if(i==m-1){return triangle[m-1][j];}
        // if(dp[i][j]!=-1){return dp[i][j];}
        // int down = triangle[i][j] + solve(i+1,j,dp,triangle,m);
        // int diagonal =  triangle[i][j] + solve(i+1,j+1,dp,triangle,m);
        // return dp[i][j] = min(down,diagonal);
     int solve(int i, int j, vector<vector<int>>& dp,vector<vector<int>>& triangle, int m, int n){
      
        for(int j=0; j<n;j++){
            dp[m-1][j] = triangle[m-1][j];
        }
        for(int i = m-2; i>=0 ; --i){
            for(int j =i;j>=0;--j ){
                int down = triangle[i][j] + dp[i+1][j];
        int diagonal =  triangle[i][j] + dp[i+1][j+1];
         dp[i][j] = min(down,diagonal);
            }
           
        }
        return dp[0][0]; 
     }
    
    
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        int m = triangle.size();
       
        if (m == 0) return 0;
         vector<vector<int>> dp(m, vector<int>(m, 0));
        return solve(0,0,dp,triangle,m,n);
    }
};
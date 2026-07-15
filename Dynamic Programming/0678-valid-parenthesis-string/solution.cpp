class Solution {
public:
    bool f(string s,int i,int c,vector<vector<int>>&dp){
        if(c<0) return false;
        if(i==s.length()) return (c==0);
        if (dp[i][c] != -1) return dp[i][c];
        if(s[i]=='(') return dp[i][c]=f(s,i+1,c+1,dp);
        else if(s[i]==')') return dp[i][c]=f(s,i+1,c-1,dp);
        else return dp[i][c] = (f(s,i+1,c+1,dp)||f(s,i+1,c-1,dp)||f(s,i+1,c,dp));
    }
    bool checkValidString(string s) {
        int n = s.length();
        vector<vector<int>> dp(n, vector<int>(n + 1, -1));
        return f(s,0,0,dp);
    }
};
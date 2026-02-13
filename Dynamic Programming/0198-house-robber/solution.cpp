class Solution {
public:
    int moneyheist(vector<int>& dp, int n , vector<int>& nums){
        if(n==0){return nums[n];}
        if(n<0){return 0;}
        if(dp[n]!=-1){return dp[n];}
        int pick = nums[n]+moneyheist(dp,n-2,nums);
        int npick = 0 + moneyheist(dp,n-1,nums);
        return dp[n]=max(pick,npick); 
    }
    int rob(vector<int>& nums) {
       int n = nums.size();
       vector<int>dp(n,-1);
       int ans =moneyheist(dp,n-1,nums);
        return ans;
    }
};
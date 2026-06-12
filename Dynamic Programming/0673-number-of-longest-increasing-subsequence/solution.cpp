class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
       int n = nums.size();
    
    vector<int> dp(n, 1) , cnt(n,1);
    
    int len =1;
        for(int i =0;i<n;i++){
        for(int prev =0;prev<i;prev++){
            if(nums[i]>nums[prev] && dp[prev]+1>dp[i] ){
                dp[i] = dp[prev]+1;
                cnt[i]=cnt[prev];
            }
        else if(nums[i]>nums[prev] && dp[prev]+1==dp[i]){
            cnt[i] += cnt[prev];
        }
            
        }
       len = max(len,dp[i]);
       }
       
      
        int count = 0;
        for(int i=0;i<n;i++){
            if(dp[i]==len){
                count += cnt[i];
            }
        }
    return count;
    }
};
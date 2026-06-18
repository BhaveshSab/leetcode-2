class Solution {
public:
    int maxSubArray(vector<int>& nums) {
      int maxsum = INT_MIN;
      int CS = 0;
      for(int i=0;i<nums.size();i++){
        int CS = CS + nums[i];
        maxsum = max(maxsum,CS);
        if(CS<0){
            CS=0;
        }
      }  
    return maxsum;
    }
};
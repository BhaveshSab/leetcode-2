class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        
        int n=nums.size();
        int l=0;
        int r=0;
        int ans = INT_MAX;
        int sum=0;
        while(l<n){
            sum += nums[l];
            while(sum>=target){
                ans=min(ans,l-r+1);
                sum -= nums[r];
                r++;
            }
            l++;
        }
      return ans==INT_MAX ? 0 : ans ; 
    }
};
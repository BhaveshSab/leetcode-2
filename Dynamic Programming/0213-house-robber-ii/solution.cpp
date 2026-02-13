class Solution {
public:       
    int moneyheist(vector<int>& nums,int s , int e){
        
        int prev1=nums[s],prev2 = 0;
        for(int i=s+1;i<e;i++){
            int take = nums[i]+prev2;
            int ntake = prev1;
            int curi = max(take,ntake);
            prev2=prev1;
            prev1 = curi;
            
        }
        return prev1;

    }
    
    int rob(vector<int>& nums) {
        
        int n = nums.size();
        if(n==1){return nums[0];}
        int ans1=0,ans2=0;
        if(n!=1){
         ans1 = moneyheist(nums,1,n);}
        if(n-1>0){
         ans2 = moneyheist(nums,0,n-1);}
        return max(ans1,ans2);
    }
};
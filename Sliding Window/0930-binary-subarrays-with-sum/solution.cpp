class Solution {
public:
    
    int atMost(vector<int>& nums, int goal){
        if (goal < 0) return 0;
        int l = 0, r = 0;
        int total=0;
        int substr=0;
        while(r<nums.size()){
            total=total+nums[r];
            while(total>goal){
                total -= nums[l];
                l++;
            }
           substr = substr + (r-l+1);
           r++; 
        }
        return substr;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atMost(nums, goal) - atMost(nums, goal - 1);
    }
};
class Solution {
public:
    int atMost(vector<int>& nums, int goal){
        if (goal < 0) return 0;
        int l = 0, r = 0;
        int total=0;
        int substr=0;
        while(r<nums.size()){
            total=total+(nums[r]%2);
            while(total>goal){
                total = total - (nums[l]%2);
                l++;
            }
           substr = substr + (r-l+1);
           r++; 
        }
        return substr;
    }
    
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1); 
    }
};
class Solution {
public:
    int binarysearch(vector<int>& nums, int target, int n){
        int low = 0;
        int high=n-1;
        int ans =n;
        while(low<=high){
            int mid = (low+high)/2;
            if(nums[mid]>=target){
                ans=mid;
                high=mid-1;
            }else{
                low = mid+1;
            }
            if(nums[mid]==target) return mid;
        }
    return ans;
    }
    int searchInsert(vector<int>& nums, int target) {
        int n =nums.size();
        
        return binarysearch(nums,target,n);
    //     if(ans==1&&target!=nums[0]){
    //         return ans-1;
    //     }
     }
};
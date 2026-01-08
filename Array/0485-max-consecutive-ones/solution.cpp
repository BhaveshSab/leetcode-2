class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            int k=0;
            while(i < nums.size() && nums[i]==1){
                k++;
                i++;

            }
            ans=max(ans,k);
        }
    return ans;
    }
};
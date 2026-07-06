class Solution {
public:
    void moveZeroes(vector<int>& nums) {
       int n =nums.size();
       int count =0;
       for(int i=0;i<n;){
        if(nums[i]==0){
            nums.erase(nums.begin() + i);
            count++;
            n--;
        }else{i++;}
       } 
    for(int i=count;i>0;i--){
        nums.push_back(0);
    }
    
    }
};
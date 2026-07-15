class Solution {
public:
    long long maxFrequency(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        long long l=0;
        long long r=0;
        long long currsum =0;
        long long freq=0;
        int n =nums.size();
        for(int r=0;r<n;r++){
            currsum = currsum + nums[r];
            long long wind = r-l+1;
            long long target = wind*nums[r];
            long long orig = target-currsum;
            while(orig>k){
                currsum -= nums[l];
                l++;
                orig = (r-l+1)*nums[r]-currsum;
            }
            freq = max(freq,r-l+1);
        }
    return freq;
    }
};
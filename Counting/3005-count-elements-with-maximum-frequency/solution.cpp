class Solution {
public:
    int maxFrequencyElements(vector<int>& nums) {
        vector<int> freq(101, 0);
        int max_freq = 0;
        
        for (int num : nums) {
            freq[num]++;
            if (freq[num] > max_freq) {
                max_freq = freq[num];
            }
        }
        
        int total = 0;
        for (int count : freq) {
            if (count == max_freq) {
                total += count;
            }
        }
        
        return total;
    }
};
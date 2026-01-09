class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        if (n == 0) return;
        
        
        k = k % n;
        if (k == 0) return;

        queue<int> q;
        
        for (int i = n - k; i < n; i++) {
            q.push(nums[i]);
        }

        for (int i = n - k - 1; i >= 0; i--) {
            nums[i + k] = nums[i];
        }

        
        int index = 0;
        while (!q.empty()) {
            nums[index] = q.front();
            q.pop();
            index++;
        }
    }
};
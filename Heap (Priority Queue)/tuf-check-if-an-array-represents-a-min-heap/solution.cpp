class Solution {
public:
    bool isHeap(vector<int>& arr) {
        int n = arr.size();
        for (int i = 0; i <= (n - 2) / 2; i++) {
            int l = 2 * i + 1, r = 2 * i + 2;
            if (l < n && arr[l] < arr[i]) return false;
            if (r < n && arr[r] < arr[i]) return false;
        }
        return true;
    }
};
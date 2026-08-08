class Solution {
public:
    int kthElement(vector<int>& a, vector<int>& b, int k) {
        if (a.size() > b.size()) swap(a, b);
        int n = a.size(), m = b.size();
        int lo = max(0, k - m), hi = min(k, n);
        while (lo <= hi) {
            int i = (lo + hi) / 2;
            int j = k - i;
            int aLeft = i == 0 ? INT_MIN : a[i - 1];
            int aRight = i == n ? INT_MAX : a[i];
            int bLeft = j == 0 ? INT_MIN : b[j - 1];
            int bRight = j == m ? INT_MAX : b[j];
            if (aLeft <= bRight && bLeft <= aRight) return max(aLeft, bLeft);
            if (aLeft > bRight) hi = i - 1;
            else lo = i + 1;
        }
        return -1;
    }
};
#include <stack>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& arr) {
        int n = arr.size();
        vector<int> nge(n);
        stack<int> st;

        // Virtually double the array: traverse 2n-1 down to 0
        for (int i = 2 * n - 1; i >= 0; i--) {
            // Maintain strictly decreasing monotonic stack (bottom -> top)
            while (!st.empty() && st.top() <= arr[i % n]) {
                st.pop();
            }

            // Record answer only for real indices [0, n-1]
            if (i < n) {
                nge[i] = st.empty() ? -1 : st.top();
            }

            // Push current wrapped value as a candidate for elements to its left
            st.push(arr[i % n]);
        }

        return nge;
    }
};
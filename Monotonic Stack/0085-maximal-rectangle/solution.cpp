class Solution {
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        if (matrix.empty()) return 0;
        int n = matrix[0].size(), best = 0;
        vector<int> h(n, 0);
        for (auto& row : matrix) {
            for (int j = 0; j < n; j++) h[j] = row[j] == '1' ? h[j] + 1 : 0;
            stack<int> st;
            for (int j = 0; j <= n; j++) {
                int cur = j == n ? 0 : h[j];
                while (!st.empty() && h[st.top()] > cur) {
                    int height = h[st.top()];
                    st.pop();
                    int left = st.empty() ? 0 : st.top() + 1;
                    best = max(best, height * (j - left));
                }
                st.push(j);
            }
        }
        return best;
    }
};
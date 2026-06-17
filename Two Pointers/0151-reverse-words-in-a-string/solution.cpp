class Solution {
public:
    string reverseWords(string s) {
        stack<char> st;
        string ans = "";
        string currentWord = "";
        int n = s.length();

        for (int i = 0; i < n; i++) {
            st.push(s[i]);
        }
        while (!st.empty()) {
            char ch = st.top();
            st.pop();
            if (ch == ' ') {
                if (currentWord.length() > 0) {
                    reverse(currentWord.begin(), currentWord.end());
                    
                    if (ans.length() > 0) {
                        ans += " ";
                    }
                    ans += currentWord;
                    currentWord = "";
                }
            } else {
                currentWord.push_back(ch);
            }
        }
        if (currentWord.length() > 0) {
            reverse(currentWord.begin(), currentWord.end());
            if (ans.length() > 0) {
                ans += " ";
            }
            ans += currentWord;
        }
        return ans;
    }
};
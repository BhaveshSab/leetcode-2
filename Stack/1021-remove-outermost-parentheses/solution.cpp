
class Solution {
public:
    string removeOuterParentheses(string s) {
        int counter = 0;
        int i = 0; 
        int n = s.length();
        string ans = ""; 
        
        for (int j = 0; j < n; j++) {
           
            if (s[j] == '(') {
                counter++;
            } else {
                counter--;
            }
            
           
            if (counter==0) {
              
                for (int k=i+1; k < j; k++) {
                    ans.push_back(s[k]);
                }
                i=j+1;
            }
        }
        return ans;
    }
};

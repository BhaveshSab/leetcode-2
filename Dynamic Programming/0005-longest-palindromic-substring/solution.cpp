class Solution {
public:
    int f(int i,int j,string& s){
        if(i>=j){
            return 1;
        }
        if(s[i]==s[j]){
            return f(i+1,j-1,s);
        }
        return 0 ;
    }
    
    string longestPalindrome(string s) {
        int n = s.length();
        int maxlen = INT_MIN;
        int start = 0;
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(f(i,j,s)==1){
                    if(j-i+1>maxlen){
                        maxlen = j-i+1;
                        start=i;
                    }
                }
            }
        }
    return s.substr(start,maxlen); 
    }
};
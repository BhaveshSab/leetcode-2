class Solution {
public:
    void complps(string pattern,vector<int>& lps){
        int n = pattern.length();
        int len=0;
        lps[0]=0;
        int i=1;
        while(i<n){
            if(pattern[i]==pattern[len]){
                len++;
                
                lps[i]=len;
                i++;
            }else{
                if(len!=0){
                    len = lps[len-1];
                }
               else{
                lps[i]=0;
                i++;
               } 
            
            }
        }
    }
    string shortestPalindrome(string s) {
        string revn = s;
        
         reverse(revn.begin(),revn.end());
        string temp = s + "-" + revn;
        int n = temp.length();
        vector<int>lps(n,0);
        complps(temp,lps);
        int m =lps[n-1];
        string t= revn.substr(0,s.length()-m);
        string ans = t + s;
        return ans;
    }
};
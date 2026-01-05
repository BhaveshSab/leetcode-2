class Solution {
public:
    bool checkpal(string s,int st , int en){

      while(st<=en){
        if(s[st]==s[en]){
            st++;
            en--;
        }
        else{
            return false;
      }
      }
     return true;  
    }
    
    bool validPalindrome(string s) {
       int st = 0;
      int en = s.length()-1;
      while(st<=en){
        if(s[st]==s[en]){
            st++;
            en--;
        }
        else{
           bool ans1= checkpal(s,st+1,en);
           bool ans2= checkpal(s,st,en-1);
        return ans1||ans2;
        }
      }
     return true; 
    }
};
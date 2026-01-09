class Solution {
public:
    int numberOfSubstrings(string s) {
    int n = s.length();
    int lasta=-1 , lastb=-1 , lastc=-1,substr=0;
    for(int i=0;i<n;i++){
        if(s[i]=='a'){
            lasta=i;
        }
        if(s[i]=='b'){
            lastb=i;
        }
        if(s[i]=='c'){
            lastc=i;
        }
    if(lasta!=-1&&lastb!=-1&&lastc!=-1) {
        int ans= min({lasta, lastb, lastc});
        substr = substr+ans+1;

    }  
    }
   return substr;    
    }
};
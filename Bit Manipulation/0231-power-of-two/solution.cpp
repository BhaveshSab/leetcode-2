class Solution {
public:
    bool isPowerOfTwo(int n) {
        //if(n==INT_MIN){return false;}
        if(n<=0){return false;}
        int m = abs(n);
        if((m&(m-1))==0){
            return true;
           
        }
        
        else{return false;} 
    }
};
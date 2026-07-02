class Solution {
public:
    int reverse(int x) {
        long long revn = 0; 
        
        while (x != 0) {
            int lastdig = x % 10;       
            revn = (revn * 10) + lastdig;
            x = x / 10;
        }
        
       
        if (revn < INT_MIN || revn > INT_MAX) {
            return 0;
        }
        
        return revn;
    }
};
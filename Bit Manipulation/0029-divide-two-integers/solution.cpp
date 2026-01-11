class Solution {
public:
    int divide(int dividend, int divisor) {
        
       long long int ans=0;
        if(dividend==divisor){return 1;}
    bool sign=true;
    if(dividend>=0&&divisor<0){sign = false;}
    if(dividend<=0&&divisor>0){sign= false;}
     
     long long int n =abs((long long int)dividend);
        long long int d=abs((long long int)divisor);   
        while(n>=d){
           int cnt=0;
            while(n>=(d<<(cnt+1))){
                cnt++;
            }
        n=n-(d<<cnt);
        ans=ans+(1<<cnt);
        }
        if(ans==(1<<31)&&sign){return INT_MAX;}
                if(ans==(1<<31)&&(!sign)){return INT_MIN;}

        if(sign==false){return (-1)*ans;}
        else{return (int)ans;}
    }
};
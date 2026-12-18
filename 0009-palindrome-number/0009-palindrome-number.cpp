class Solution {
public:
    bool isPalindrome(long long x) {
        
        long long r, num2 = 0;
        long long isneg = 0;
        if(x<0)
        {
            isneg = 1;
            x = -x;
        }
        long long temp = x;
        
        while(x!=0)
        {
            r = x%10;
            x = x/10;
            num2 = num2*10+r;
        }
        if(isneg == 1)
        temp = -temp;
        if(num2 == temp)
        return true;
        else
        return false;

        
    }
};
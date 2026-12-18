class Solution {
public:
    bool isPalindrome(int x) {
        if(x <= INT_MIN)
        return false;
        
        int r, num2 = 0;
        int isneg = 0;
        if(x<0)
        {
            isneg = 1;
            x = -x;
        }
        int temp = x;
        
        while(x!=0)
        {
            r = x%10;
            x = x/10;
            if(num2 > INT_MAX/10 || (num2 == INT_MAX && r>7))
            return false;
            else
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
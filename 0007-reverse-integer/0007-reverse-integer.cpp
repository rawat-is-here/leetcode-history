class Solution {
public:
    int reverse(int x) {
        int r = 0, num = 0, temp, flag = 0;

        if(x<=INT_MIN)
        return 0;

        if(x<0)
        {
        flag = 1;
        x = -x;
        }
        
        temp = x;
        while(x!=0)
        {
            r = x%10;
            x = x/10;

            
            if(num > INT_MAX/10 || num == INT_MAX && r>7)
            return 0;

            else
            num = num*10+r;


        }
        if(flag == 1)
        return -num;
        else
        return num;

        
        
    }
};
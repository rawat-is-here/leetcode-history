
class Solution {
public:
    int myAtoi(string s) {
        string good;
        int isneg = 0;
        int signfound = 0;
        int entered = 0;

        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] == ' ' && entered == 0 && signfound == 0)
            {
                s[i] = 'a';
                continue;
            }

            if(s[i] == '-' && signfound == 0 && entered == 0)
            {
                isneg = 1;
                signfound = 1;
                s[i] = 'a';
                continue;
            }

            if(s[i] == '+' && signfound == 0 && entered == 0)
            {
                isneg = 0;
                signfound = 1;
                s[i] = 'a';
                continue;
            }

            if(s[i] == '-' || s[i] == '+')
                break;

            if(s[i] >= '0' && s[i] <= '9')
            {
                good += s[i];
                entered = 1;
            }

            else
                break;
        }
        int num = 0;
       for(int i = 0;i<good.size();i++)
       {
        good[i] = good[i]-'0';

        
         if(num > INT_MAX/10 || (num == INT_MAX/10 && good[i] > INT_MAX%10))
        {
            if(isneg == 1)
            return INT_MIN;
            else
            return INT_MAX;

        }
   
        else
        num = num*10+good[i];
       }
       if(isneg == 1)
       return -num;
       else
       return num;
    }
};

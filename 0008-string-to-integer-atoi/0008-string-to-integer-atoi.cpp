
class Solution {
public:
    int myAtoi(string s) {
        string good;
        int isneg = 0;
        int signfound = 0;
        int entered = 0;

        for(int i = 0; i < s.size(); i++)
        {
            // Skip leading spaces
            if(s[i] == ' ' && entered == 0 && signfound == 0)
            {
                s[i] = 'a';
                continue;
            }

            // Handle negative sign
            if(s[i] == '-' && signfound == 0 && entered == 0)
            {
                isneg = 1;
                signfound = 1;
                s[i] = 'a';
                continue;
            }

            // Handle positive sign
            if(s[i] == '+' && signfound == 0 && entered == 0)
            {
                isneg = 0;
                signfound = 1;
                s[i] = 'a';
                continue;
            }

            // Invalid or repeated sign
            if(s[i] == '-' || s[i] == '+')
                break;

            // Extract digits
            if(s[i] >= '0' && s[i] <= '9')
            {
                good += s[i];
                entered = 1;
            }
            else
                break;
        }

        // Convert extracted string into number
        long long num = 0;

        long long limit = INT_MAX;

        if(isneg == 1)
            limit = (long long)INT_MAX + 1;

        for(int i = 0; i < good.size(); i++)
        {
            int digit = good[i] - '0';

            // Check overflow BEFORE multiplication
            if(num > (limit - digit) / 10)
            {
                if(isneg == 1)
                    return INT_MIN;
                else
                    return INT_MAX;
            }

            num = num * 10 + digit;
        }

        if(isneg == 1)
            return (int)(-num);
        else
            return (int)num;
    }
};

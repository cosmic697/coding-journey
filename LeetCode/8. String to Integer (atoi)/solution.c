#include <limits.h>

int myAtoi(char* s) {
    int i = 0;
    int sign = 1;
    long long ans = 0;  


    while (s[i] == ' ')
        i++;

    
    if (s[i] == '-') {
        sign = -1;
        i++;
    } else if (s[i] == '+') {
        i++;
    }


    while (s[i] >= '0' && s[i] <= '9') {
        int digit = s[i] - '0';
        ans = ans * 10 + digit;

        
        if (sign == 1 && ans > INT_MAX)
            return INT_MAX;
        if (sign == -1 && -ans < INT_MIN)
            return INT_MIN;

        i++;
    }

    return (int)(sign * ans);
}


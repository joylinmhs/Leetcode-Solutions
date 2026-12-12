// #include<limits.h>               //use of long long is prohibited
// int reverse(int x){
//     long long rev=0;
//     while(x!=0){
//         int digit=x%10;
//         rev=rev*10+digit;
//         x=x/10;
//     }
//     if(rev>INT_MAX || rev<INT_MIN){
//         return 0;
//     }

//     return rev; //or return (int)rev;
// };


#include <limits.h>

int reverse(int x) {
    int rev = 0;

    while (x != 0) {
        int digit = x % 10;

        // Check for integer overflow
        if (rev > INT_MAX / 10 ||
            (rev == INT_MAX / 10 && digit > 7)) {
            return 0;
        }

        if (rev < INT_MIN / 10 ||
            (rev == INT_MIN / 10 && digit < -8)) {
            return 0;
        }

        rev = rev * 10 + digit;
        x = x / 10;
    }

    return rev;
}

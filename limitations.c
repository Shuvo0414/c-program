#include <stdio.h>

int main()
{
    /*
int data type size is 4 bytes (32 bits).
Range: -2^31 to 2^31 - 1.

Easy way to memorize:
int can store about 10 digit numbers.
Example: 10^9 (1,000,000,000).

Remember that integer values also go to the negative side,
so range includes both negative and positive values.
*/
    int a = 1000000000;  
    printf("%d\n", a);

    /*
If we need more than 10 digit numbers, we use long long int.

long long int size is 8 bytes (64 bits).
Range: -2^64 to 2^64 - 1.

Easy way to memorize:
long long can store about 18–19 digit numbers.
Example: 10^18.

Important:
If someone asks to take input of 1000 digit or 2000 digit number,
it is not possible using integer data types.
In that case we need another method (like string or big number handling).
*/
    long long int A = 1000000000000000000;

    printf("%lld\n", A);

/*
    float size is 4 bytes (32 bits).

    float supports about 6–7 total digits of precision
    (counting both left and right side of decimal point).

    float does not always give perfectly accurate value,
    it gives approximate result.
*/
    float f= 1.123456;
     printf("%f\n", f);

/*
    double size is 8 bytes (64 bits).

    double supports about 15–16 digits of precision
    (counting both sides of decimal point).

    double gives more accurate value than float,
    so when we need higher precision, we use double.

    Format specifier in printf: %lf
*/
    double df= 5.123456789123456;
    printf("%0.15lf", df);




    return 0;
}
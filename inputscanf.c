#include <stdio.h>
int main ()
{
    int rahim, karim; 
    float f; 
    char c;

/*
 scanf() is a standard input function in C.
 It is used to read formatted input from the keyboard.

 In this example:
 %d reads integer values
 %f reads a floating-point value
 %c read a character value

 The '&' (address operator) is used to store the input
 values into the memory location of the variables.
*/

    // scanf("%d %d %f %c", &rahim, &karim, &f, &c);
    // printf("%d %d %0.2f %c", rahim, karim, f, c);
   

/*
Sometimes the user may want to input values with symbols,
for example: 10% 20% or 10A 20B.

There are two ways to take this type of input:

1. Using an extra character variable:
   We declare a char variable to store the symbol (% or A or B).
   Example:
       scanf("%d%c %d%c", &a, &p, &b, &p);

   Here %c reads the symbol after the number.
   But this method requires an extra variable, which is not always necessary.

2. Directly reading the symbol using scanf format:
   We can include the symbol directly in the format string.
   Example:
       scanf("%d%% %d%%", &a, &b);
       scanf("%dA %dB", &a, &b);

   In scanf:
   %% is used to match the % symbol in the input.

This method is simpler and cleaner because it does not require
an extra char variable.
*/
    int a , b;
    char p;

    scanf("%d%c %d%c", &a, &p, &b, &p);// First way: using extra char variable to store symbol
    scanf("%d%% %d%%", &a, &b); // Second way: directly matching symbols in scanf format
    scanf("%d%% %d%%", &a, &b);
    scanf("%dA %dB", &a, &b);

    printf("%d%% %d%%\n", a, b);
    printf("%dA %dB", a, b);


    return 0; 
}
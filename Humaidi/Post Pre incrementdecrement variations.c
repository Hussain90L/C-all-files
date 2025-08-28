#include <stdio.h>

int main() {
    printf("---Category: Operators & Expressions (Updated)---\n");

    /* Formulas / Hints:
       + : Addition
       - : Subtraction
       * : Multiplication
       / : Division
       % : Modulus
       ++ : Pre/Post increment
       -- : Pre/Post decrement
       << : Left shift (x << n) = x * 2^n
       >> : Right shift (x >> n) = x / 2^n
       Precedence: (), *, /, %, +, -, <<, >>
       Combined expressions: solve step by step
    */

    // Problem 1: Simple addition
    int a=5,b=7;
    printf("5 + 7 = %d\n", a+b);

    // Problem 2: Simple subtraction
    a=15;b=6;
    printf("15 - 6 = %d\n", a-b);

    // Problem 3: Multiplication
    a=3;b=8;
    printf("3 * 8 = %d\n", a*b);

    // Problem 4: Division
    a=20;b=4;
    printf("20 / 4 = %d\n", a/b);

    // Problem 5: Modulus
    a=17;b=5;
    printf("17 %% 5 = %d\n", a%b);

    // Problem 6: Combined operation
    a=5;b=2;
    printf("5 + 2*3 = %d\n", 5+2*3);
    printf("(5 + 2)*3 = %d\n", (5+2)*3);

    // Problem 7: Pre-increment
    a=5;
    printf("++a = %d\n", ++a);

    // Problem 8: Post-increment
    a=5;
    printf("a++ = %d (after execution a=%d)\n", a++, a);

    // Problem 9: Pre-decrement
    a=5;
    printf("--a = %d\n", --a);

    // Problem 10: Post-decrement
    a=5;
    printf("a-- = %d (after execution a=%d)\n", a--, a);

    // Problem 11: Mixed operators
    a=10;b=3;
    printf("10 + 3 * 2 %% 5 = %d\n", 10+3*2%5);

    // Problem 12: Negative numbers
    a=-5;b=7;
    printf("-5 + 7 = %d\n", a+b);

    // Problem 13: Left shift
    a=3;
    printf("3 << 2 = %d (3*2^2)\n", a<<2);

    // Problem 14: Right shift
    a=16;
    printf("16 >> 2 = %d (16/2^2)\n", a>>2);

    // Problem 15: Pre/Post increment in expression
    a=3;b=4;
    printf("++a + b++ = %d (a=%d, b=%d after)\n", ++a + b++, a, b);

    // Problem 16: Pre/Post decrement in expression
    a=5;b=6;
    printf("--a + b-- = %d (a=%d, b=%d after)\n", --a + b--, a, b);

    // Problem 17: Complex expression
    a=5;b=2;c=3;
    printf("5 + 2*3 - 4/2 = %d\n", 5+2*3-4/2);

    // Problem 18: Parentheses usage
    a=5;b=2;c=3;
    printf("(5+2)*(3-1) = %d\n", (5+2)*(3-1));

    // Problem 19: Negative numbers in expression
    a=-3;b=7;c=2;
    printf("-3 + 7*2 = %d\n", -3+7*2);

    // Problem 20: Increment + Modulus
    a=5;b=3;
    printf("a++ %% b = %d (after a=%d)\n", a++%b, a);

    // Problem 21: Decrement + Modulus
    a=5;b=3;
    printf("--a %% b = %d (after a=%d)\n", --a%b, a);

    // Problem 22: Left shift in expression
    a=2;b=3;
    printf("(a+b) << 2 = %d\n", (a+b)<<2);

    // Problem 23: Right shift in expression
    a=16;b=4;
    printf("(a+b) >> 2 = %d\n", (a+b)>>2);

    // Problem 24: Complex mixed operators
    a=10;b=3;c=4;
    printf("10 + 3*4 %% 5 - ++a = %d\n", 10 + 3*4%5 - ++a);

    // Problem 25: Negative and shift
    a=-4;
    printf("-4 << 1 = %d\n", a<<1);

    // Problem 26: Post-increment and multiplication
    a=3;b=4;
    printf("a++ * b = %d (after a=%d)\n", a++*b, a);

    // Problem 27: Pre-decrement and division
    a=10;b=2;
    printf("--a / b = %d (after a=%d)\n", --a/b, a);

    // Problem 28: Multiple increments
    a=2;
    printf("++a + a++ + ++a = %d\n", ++a + a++ + ++a);

    // Problem 29: Mixed increments and shifts
    a=3;b=2;
    printf("(a++ << 1) + (++b) = %d (a=%d, b=%d after)\n", (a++<<1)+(++b), a, b);

    // Problem 30: Complex combined expression
    a=5;b=3;c=2;
    printf("a++ + --b * c%%2 + (a<<1) = %d\n", a++ + --b*c%2 + (a<<1));

    return 0;
}

#include <stdio.h>

int main() {
    printf("---Category: Operators & Expressions---\n");

    /* Formulas / Hints:
       + : Addition
       - : Subtraction
       * : Multiplication
       / : Division
       % : Modulus
       ++ : Increment
       -- : Decrement
       Precedence: (), *, /, %, +, -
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

    // Problem 7: Increment
    a=5;
    printf("++5 = %d\n", ++a);

    // Problem 8: Decrement
    a=5;
    printf("--5 = %d\n", --a);

    // Problem 9: Mixed operators
    a=10;b=3;
    printf("10 + 3 * 2 %% 5 = %d\n", 10+3*2%5);

    // Problem 10: Negative numbers
    a=-5;b=7;
    printf("-5 + 7 = %d\n", a+b);

    // Problem 11: Precedence test 1
    a=2;b=3;
    int c=4;
    printf("2 + 3*4 = %d\n", 2+3*4); // 2 + (3*4) = 14

    // Problem 12: Precedence test 2
    a=2;b=3;c=4;
    printf("(2 + 3)*4 = %d\n", (2+3)*4); // 5*4=20

    // Problem 13: Division & Modulus combined
    a=17;b=5;
    printf("17 / 5 = %d, 17 %% 5 = %d\n", a/b,a%b);

    // Problem 14: Increment in expression
    a=5;
    printf("a++ + 2 = %d\n", a++ + 2); // a used then incremented

    // Problem 15: Decrement in expression
    a=5;
    printf("--a + 2 = %d\n", --a + 2); // a decremented then used

    // Problem 16: Complex expression
    a=5;b=2;c=3;
    printf("5 + 2*3 - 4/2 = %d\n", 5+2*3-4/2); // 5+6-2=9

    // Problem 17: Using parentheses
    a=5;b=2;c=3;
    printf("(5+2)*(3-1) = %d\n", (5+2)*(3-1)); // 7*2=14

    // Problem 18: Negative numbers in expression
    a=-3;b=7;c=2;
    printf("-3 + 7*2 = %d\n", -3+7*2); // -3+14=11

    // Problem 19: Mixed increments
    a=3;b=4;
    printf("++a + b++ = %d\n", ++a + b++); // a incremented first, b used then incremented

    // Problem 20: Complex with modulus and division
    a=10;b=3;c=4;
    printf("10 + 3*4 %% 5 = %d\n", 10 + 3*4 %5); // 3*4=12, 12%5=2, 10+2=12

    return 0;
}

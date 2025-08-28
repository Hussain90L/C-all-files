#include <stdio.h>

int main() {
    printf("---Category 1: Basic Operators---\n");

    // Problem 1: Addition
    // Formula/Hint: result = a + b
    int a=5, b=7;
    printf("5 + 7 = %d\n", a+b);

    // Problem 2: Subtraction
    // Formula/Hint: result = a - b
    a=15; b=6;
    printf("15 - 6 = %d\n", a-b);

    // Problem 3: Multiplication
    // Formula/Hint: result = a * b
    a=3; b=8;
    printf("3 * 8 = %d\n", a*b);

    // Problem 4: Division
    // Formula/Hint: result = a / b
    a=20; b=4;
    printf("20 / 4 = %d\n", a/b);

    // Problem 5: Modulus
    // Formula/Hint: result = a % b
    a=17; b=5;
    printf("17 %% 5 = %d\n", a%b);

    // Problem 6: Combined operation
    // Formula/Hint: Use parentheses for precedence
    a=5;b=2;
    printf("5 + 2*3 = %d\n", 5+2*3);
    printf("(5 + 2)*3 = %d\n", (5+2)*3);

    // Problem 7: Increment
    // Formula/Hint: ++a increases by 1
    a=5;
    printf("++5 = %d\n", ++a);

    // Problem 8: Decrement
    // Formula/Hint: --a decreases by 1
    a=5;
    printf("--5 = %d\n", --a);

    // Problem 9: Mixed operators
    // Formula/Hint: Check precedence *, /, % first
    a=10;b=3;
    printf("10 + 3 * 2 %% 5 = %d\n", 10+3*2%5);

    // Problem 10: Negative numbers
    // Formula/Hint: Negative + Positive
    a=-5;b=7;
    printf("-5 + 7 = %d\n", a+b);

    return 0;
}

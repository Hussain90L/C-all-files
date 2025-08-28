#include <stdio.h>

int main() {
    printf("---Category 4: Swap Numbers---\n");

    /* Formulas / Hints:
       Swap using temp: temp=a; a=b; b=temp;
       Swap using arithmetic: a=a+b; b=a-b; a=a-b;
       Swap using XOR: a=a^b; b=a^b; a=a^b;
       Swap using multiplication/division: a=a*b; b=a/b; a=a/b;
       Check negative numbers carefully in arithmetic/XOR methods
    */

    // Problem 1: Swap using temp variable
    int a=5,b=7,temp;
    printf("Before swap: a=%d, b=%d\n", a,b);
    temp=a; a=b; b=temp;
    printf("After swap: a=%d, b=%d\n", a,b);

    // Problem 2: Swap without temp (arithmetic)
    a=5;b=7;
    a=a+b; b=a-b; a=a-b;
    printf("Swap without temp: a=%d, b=%d\n", a,b);

    // Problem 3: Swap using XOR
    a=5;b=7;
    a=a^b; b=a^b; a=a^b;
    printf("Swap using XOR: a=%d, b=%d\n", a,b);

    // Problem 4: Swap using multiplication/division
    a=5;b=7;
    a=a*b; b=a/b; a=a/b;
    printf("Swap using multiplication/division: a=%d, b=%d\n", a,b);

    // Problem 5: Swap with negative numbers (arithmetic)
    a=-3; b=4;
    a=a+b; b=a-b; a=a-b;
    printf("Swap negative numbers: a=%d, b=%d\n", a,b);

    // Problem 6: Swap with negative numbers (XOR)
    a=-3; b=4;
    a=a^b; b=a^b; a=a^b;
    printf("Swap negative numbers using XOR: a=%d, b=%d\n", a,b);

    // Problem 7: Swap same numbers
    a=5; b=5;
    temp=a; a=b; b=temp;
    printf("Swap same numbers: a=%d, b=%d\n", a,b);

    // Problem 8: Swap large numbers
    a=12345; b=67890;
    a=a+b; b=a-b; a=a-b;
    printf("Swap large numbers: a=%d, b=%d\n", a,b);

    // Problem 9: Swap using temp (double type)
    double x=3.5, y=7.5, t;
    t=x; x=y; y=t;
    printf("Swap double numbers: x=%.2lf, y=%.2lf\n", x,y);

    // Problem 10: Swap using arithmetic (float type)
    float p=1.2, q=3.4;
    p=p+q; q=p-q; p=p-q;
    printf("Swap float numbers: p=%.2f, q=%.2f\n", p,q);

    return 0;
}

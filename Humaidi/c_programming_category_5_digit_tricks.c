#include <stdio.h>
#include <math.h>

int main() {
    printf("---Category 5: Digit Tricks / Number Properties---\n");

    /* Formulas / Hints:
       Sum of digits: sum = a1 + a2 + ...
       Product of digits: prod = a1 * a2 * ...
       Reverse number: rev = ...
       Armstrong check: n = sum of each digit^3 (for 3-digit number)
       Palindrome check: rev == n
       Largest digit: compare each digit
       Smallest digit: compare each digit
       Count even/odd digits: check digit %2
       Divisible by 3: sum of digits %3 ==0
       Divisible by 5: last digit 0 or 5
    */

    int n=153;

    int a1,b1,c1;
    a1=n/100;
    b1=(n/10)%10;
    c1=n%10;

    // Problem 1: Sum of digits
    printf("Sum of digits of %d = %d\n", n, a1+b1+c1);

    // Problem 2: Reverse number
    int rev = c1*100 + b1*10 + a1;
    printf("Reverse of %d = %d\n", n, rev);

    // Problem 3: Armstrong check
    if(a1*a1*a1 + b1*b1*b1 + c1*c1*c1 == n) printf("%d is Armstrong\n", n);

    // Problem 4: Palindrome check
    if(rev==n) printf("%d is palindrome\n", n);

    // Problem 5: Largest digit
    int largest = (a1>b1)?((a1>c1)?a1:c1):((b1>c1)?b1:c1);
    printf("Largest digit of %d = %d\n", n, largest);

    // Problem 6: Smallest digit
    int smallest = (a1<b1)?((a1<c1)?a1:c1):((b1<c1)?b1:c1);
    printf("Smallest digit of %d = %d\n", n, smallest);

    // Problem 7: Product of digits
    int prod = a1*b1*c1;
    printf("Product of digits of %d = %d\n", n, prod);

    // Problem 8: Count even/odd digits
    int count_even=0,count_odd=0;
    if(a1%2==0) count_even++; else count_odd++;
    if(b1%2==0) count_even++; else count_odd++;
    if(c1%2==0) count_even++; else count_odd++;
    printf("Even digits=%d, Odd digits=%d\n", count_even,count_odd);

    // Problem 9: Divisible by 3 check
    if((a1+b1+c1)%3==0) printf("%d divisible by 3\n", n);

    // Problem 10: Divisible by 5 check
    if(n%5==0) printf("%d divisible by 5\n", n); else printf("%d not divisible by 5\n", n);

    return 0;
}


#include <stdio.h>

int main() {
    printf("---Category: Loops / Number Problems---\n");

    /* Formulas / Hints:
       1. Factorial: n! = n*(n-1)*(n-2)...*1
       2. Fibonacci: F0=0,F1=1, Fn=F(n-1)+F(n-2)
       3. Sum of first n numbers: sum = n*(n+1)/2
       4. Sum of digits: while(n>0){sum+=n%10;n/=10;}
       5. Reverse number: while(n>0){rev=rev*10 + n%10; n/=10;}
       6. Palindrome: reverse==original
       7. Armstrong (3-digit): sum of cubes of digits == original
       8. Print patterns: nested loops
    */

    int i,n,temp,digit,sum,rev,f1=0,f2=1,f3;

    // Problem 1: Print numbers 1 to 10
    for(i=1;i<=10;i++) printf("%d ",i);
    printf("\n");

    // Problem 2: Sum of first n numbers
    n=10; sum=0;
    for(i=1;i<=n;i++) sum+=i;
    printf("Sum of first %d numbers = %d\n", n, sum);

    // Problem 3: Factorial of n
    n=5; int fact=1;
    for(i=1;i<=n;i++) fact*=i;
    printf("%d! = %d\n", n, fact);

    // Problem 4: Fibonacci series up to n terms
    n=10;
    f1=0; f2=1;
    printf("Fibonacci series up to %d terms: %d %d ", n, f1, f2);
    for(i=3;i<=n;i++){
        f3=f1+f2;
        printf("%d ", f3);
        f1=f2; f2=f3;
    }
    printf("\n");

    // Problem 5: Reverse a number
    n=12345; temp=n; rev=0;
    while(temp>0){ rev=rev*10 + temp%10; temp/=10; }
    printf("Reverse of %d = %d\n", n, rev);

    // Problem 6: Check palindrome
    temp=n; rev=0;
    while(temp>0){ rev=rev*10 + temp%10; temp/=10; }
    if(rev==n) printf("%d is palindrome\n", n);
    else printf("%d is not palindrome\n", n);

    // Problem 7: Sum of digits
    n=12345; temp=n; sum=0;
    while(temp>0){ sum+=temp%10; temp/=10; }
    printf("Sum of digits of %d = %d\n", n, sum);

    // Problem 8: Product of digits
    n=123; temp=n; int prod=1;
    while(temp>0){ prod*=temp%10; temp/=10; }
    printf("Product of digits of %d = %d\n", n, prod);

    // Problem 9: Count digits in a number
    n=12345; temp=n; int count=0;
    while(temp>0){ count++; temp/=10; }
    printf("Number of digits in %d = %d\n", n, count);

    // Problem 10: Sum of squares of first n numbers
    n=5; sum=0;
    for(i=1;i<=n;i++) sum+=i*i;
    printf("Sum of squares of first %d numbers = %d\n", n, sum);

    // Problem 11: Sum of cubes of first n numbers
    n=5; sum=0;
    for(i=1;i<=n;i++) sum+=i*i*i;
    printf("Sum of cubes of first %d numbers = %d\n", n, sum);

    // Problem 12: Print even numbers up to n
    n=10;
    printf("Even numbers up to %d: ", n);
    for(i=2;i<=n;i+=2) printf("%d ", i);
    printf("\n");

    // Problem 13: Print odd numbers up to n
    n=10;
    printf("Odd numbers up to %d: ", n);
    for(i=1;i<=n;i+=2) printf("%d ", i);
    printf("\n");

    // Problem 14: Check Armstrong number (3-digit)
    n=153; temp=n; sum=0;
    while(temp>0){ digit=temp%10; sum+=digit*digit*digit; temp/=10; }
    if(sum==n) printf("%d is Armstrong\n", n);
    else printf("%d is not Armstrong\n", n);

    // Problem 15: Print first n prime numbers
    n=10; int num=2, cnt=0, j, isPrime;
    printf("First %d prime numbers: ", n);
    while(cnt<n){
        isPrime=1;
        for(j=2;j<=num/2;j++){
            if(num%j==0){ isPrime=0; break; }
        }
        if(isPrime){ printf("%d ", num); cnt++; }
        num++;
    }
    printf("\n");

    // Problem 16: Print multiplication table of n
    n=5;
    printf("Multiplication table of %d:\n", n);
    for(i=1;i<=10;i++) printf("%d x %d = %d\n", n, i, n*i);

    // Problem 17: Sum of digits divisible by 3
    n=123; temp=n; sum=0;
    while(temp>0){ sum+=temp%10; temp/=10; }
    if(sum%3==0) printf("Sum of digits of %d divisible by 3\n", n);
    else printf("Sum of digits of %d not divisible by 3\n", n);

    // Problem 18: Count even and odd digits in a number
    n=12345; temp=n; int even=0, odd=0;
    while(temp>0){ digit=temp%10; if(digit%2==0) even++; else odd++; temp/=10; }
    printf("Even digits=%d, Odd digits=%d in %d\n", even, odd, n);

    // Problem 19: Print Fibonacci series less than n
    n=50; f1=0; f2=1;
    printf("Fibonacci numbers less than %d: %d %d ", n, f1, f2);
    f3=f1+f2;
    while(f3<n){
        printf("%d ", f3);
        f1=f2; f2=f3; f3=f1+f2;
    }
    printf("\n");

    // Problem 20: Factorial using while loop
    n=6; temp=n; fact=1;
    while(temp>0){ fact*=temp; temp--; }
    printf("%d! = %d\n", n, fact);

    return 0;
}

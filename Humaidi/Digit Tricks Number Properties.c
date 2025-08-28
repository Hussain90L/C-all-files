#include <stdio.h>
#include <math.h>

int main() {
    printf("---Category: Digit Tricks / Number Properties (Complete)---\n");

    /* Formulas / Hints:
       1. Sum of digits: sum += digit
       2. Product of digits: prod *= digit
       3. Reverse number: rev = rev*10 + digit
       4. Palindrome: reverse == number
       5. Armstrong: sum of each digit^3 (for 3-digit)
       6. Largest digit: compare each digit
       7. Smallest digit: compare each digit
       8. Count even/odd digits: if(digit%2==0) even++
       9. Divisible by 3: sum of digits %3 ==0
       10. Divisible by 5: last digit 0 or 5
       11. Count digits: while(temp>0){count++; temp/=10;}
       12. Check all digits same
       13. Check for sequential digits
       14. Sum of squares of digits
       15. Sum of cubes of digits
    */

    int n=153, temp, digit, sum, prod, rev, count;
    int largest, smallest, even, odd;

    // Problem 1: Sum of digits
    temp=n; sum=0;
    while(temp>0) { sum += temp%10; temp/=10; }
    printf("Sum of digits of %d = %d\n", n, sum);

    // Problem 2: Product of digits
    temp=n; prod=1;
    while(temp>0) { prod *= temp%10; temp/=10; }
    printf("Product of digits of %d = %d\n", n, prod);

    // Problem 3: Reverse number
    temp=n; rev=0;
    while(temp>0) { rev = rev*10 + temp%10; temp/=10; }
    printf("Reverse of %d = %d\n", n, rev);

    // Problem 4: Palindrome check
    if(n==rev) printf("%d is palindrome\n", n); else printf("%d is not palindrome\n", n);

    // Problem 5: Armstrong check (3-digit)
    temp=n; sum=0;
    while(temp>0) { digit=temp%10; sum += pow(digit,3); temp/=10; }
    if(sum==n) printf("%d is Armstrong\n", n); else printf("%d is not Armstrong\n", n);

    // Problem 6: Largest digit
    temp=n; largest=0;
    while(temp>0) { digit=temp%10; if(digit>largest) largest=digit; temp/=10; }
    printf("Largest digit of %d = %d\n", n, largest);

    // Problem 7: Smallest digit
    temp=n; smallest=9;
    while(temp>0) { digit=temp%10; if(digit<smallest) smallest=digit; temp/=10; }
    printf("Smallest digit of %d = %d\n", n, smallest);

    // Problem 8: Count even and odd digits
    temp=n; even=0; odd=0;
    while(temp>0) { digit=temp%10; if(digit%2==0) even++; else odd++; temp/=10; }
    printf("Even digits=%d, Odd digits=%d\n", even, odd);

    // Problem 9: Divisible by 3 check
    temp=n; sum=0;
    while(temp>0){ sum += temp%10; temp/=10; }
    if(sum%3==0) printf("%d divisible by 3\n", n); else printf("%d not divisible by 3\n", n);

    // Problem 10: Divisible by 5 check
    if(n%5==0) printf("%d divisible by 5\n", n); else printf("%d not divisible by 5\n", n);

    // Problem 11: Count total digits
    temp=n; count=0;
    while(temp>0){ count++; temp/=10; }
    printf("Number of digits in %d = %d\n", n, count);

    // Problem 12: Check all digits same
    temp=n; int first=n%10; int all_same=1;
    while(temp>0){ digit=temp%10; if(digit!=first) all_same=0; temp/=10; }
    if(all_same) printf("%d all digits same\n", n); else printf("%d digits not all same\n", n);

    // Problem 13: Sum of squares of digits
    temp=n; sum=0;
    while(temp>0){ digit=temp%10; sum += digit*digit; temp/=10; }
    printf("Sum of squares of digits of %d = %d\n", n, sum);

    // Problem 14: Sum of cubes of digits
    temp=n; sum=0;
    while(temp>0){ digit=temp%10; sum += digit*digit*digit; temp/=10; }
    printf("Sum of cubes of digits of %d = %d\n", n, sum);

    // Problem 15: Reverse + sum check
    temp=n; rev=0; sum=0;
    while(temp>0){ digit=temp%10; rev=rev*10+digit; sum+=digit; temp/=10; }
    printf("Reverse=%d, Sum of digits=%d\n", rev, sum);

    // Problem 16: Largest and smallest together
    temp=n; largest=0; smallest=9;
    while(temp>0){ digit=temp%10; if(digit>largest) largest=digit; if(digit<smallest) smallest=digit; temp/=10; }
    printf("Largest=%d, Smallest=%d\n", largest, smallest);

    // Problem 17: Alternate digits sum (odd positions / even positions)
    temp=n; int pos=1, sum_odd=0, sum_even=0;
    while(temp>0){ digit=temp%10; if(pos%2==1) sum_odd+=digit; else sum_even+=digit; temp/=10; pos++; }
    printf("Sum of digits at odd positions=%d, even positions=%d\n", sum_odd, sum_even);

    // Problem 18: Count digits divisible by 3
    temp=n; int count_div3=0;
    while(temp>0){ digit=temp%10; if(digit%3==0) count_div3++; temp/=10; }
    printf("Digits divisible by 3 in %d = %d\n", n, count_div3);

    // Problem 19: Check for zero digit
    temp=n; int has_zero=0;
    while(temp>0){ if(temp%10==0) has_zero=1; temp/=10; }
    if(has_zero) printf("%d contains zero digit\n", n); else printf("%d does not contain zero digit\n", n);

    // Problem 20: Sum of first and last digit
    int first=n, last=n%10;
    while(first>=10) first/=10;
    printf("Sum of first and last digit of %d = %d\n", n, first+last);

    return 0;
}

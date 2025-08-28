#include <stdio.h>

int main() {
    printf("---Category: Conditional Statements---\n");

    /* Formulas / Hints:
       1. if(condition) { ... }
       2. if(condition) { ... } else { ... }
       3. nested if: if(...) { if(...) { ... } }
       4. switch(variable) { case x: ...; break; ... default: ...; }
       5. Comparison operators: >, <, >=, <=, ==, !=
       6. Logical operators: &&, ||, !
       7. Multiple conditions: use && or ||
    */

    int a=10, b=20, c;

    // Problem 1: Largest of two numbers
    if(a>b) printf("%d is largest\n", a);
    else printf("%d is largest\n", b);

    // Problem 2: Largest of three numbers (nested if)
    a=15; b=25; c=20;
    if(a>b && a>c) printf("%d is largest\n", a);
    else if(b>c) printf("%d is largest\n", b);
    else printf("%d is largest\n", c);

    // Problem 3: Check positive/negative/zero
    a=-5;
    if(a>0) printf("%d is positive\n", a);
    else if(a<0) printf("%d is negative\n", a);
    else printf("%d is zero\n", a);

    // Problem 4: Even or odd
    a=13;
    if(a%2==0) printf("%d is even\n", a);
    else printf("%d is odd\n", a);

    // Problem 5: Leap year check
    int year=2024;
    if((year%4==0 && year%100!=0) || year%400==0) printf("%d is leap year\n", year);
    else printf("%d is not leap year\n", year);

    // Problem 6: Alphabet check (uppercase/lowercase)
    char ch='G';
    if(ch>='A' && ch<='Z') printf("%c is uppercase\n", ch);
    else if(ch>='a' && ch<='z') printf("%c is lowercase\n", ch);
    else printf("%c is not alphabet\n", ch);

    // Problem 7: Vowel or consonant
    ch='e';
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
       ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') 
        printf("%c is vowel\n", ch);
    else printf("%c is consonant\n", ch);

    // Problem 8: Grade based on marks
    int marks=85;
    if(marks>=90) printf("Grade A\n");
    else if(marks>=75) printf("Grade B\n");
    else if(marks>=60) printf("Grade C\n");
    else if(marks>=50) printf("Grade D\n");
    else printf("Grade F\n");

    // Problem 9: Switch case example (menu)
    int choice=2;
    switch(choice) {
        case 1: printf("Option 1 selected\n"); break;
        case 2: printf("Option 2 selected\n"); break;
        case 3: printf("Option 3 selected\n"); break;
        default: printf("Invalid option\n");
    }

    // Problem 10: Check divisibility by 2,3,5
    a=30;
    if(a%2==0 && a%3==0 && a%5==0) printf("%d divisible by 2,3,5\n", a);
    else if(a%2==0 && a%3==0) printf("%d divisible by 2 and 3\n", a);
    else if(a%2==0 && a%5==0) printf("%d divisible by 2 and 5\n", a);
    else if(a%3==0 && a%5==0) printf("%d divisible by 3 and 5\n", a);
    else if(a%2==0) printf("%d divisible by 2\n", a);
    else if(a%3==0) printf("%d divisible by 3\n", a);
    else if(a%5==0) printf("%d divisible by 5\n", a);
    else printf("%d not divisible by 2,3,5\n", a);

    // Problem 11: Largest and smallest of three numbers (nested if)
    a=12; b=7; c=20;
    if(a>b && a>c){
        printf("Largest=%d\n", a);
        if(b>c) printf("Smallest=%d\n", c);
        else printf("Smallest=%d\n", b);
    } else if(b>c){
        printf("Largest=%d\n", b);
        if(a>c) printf("Smallest=%d\n", c);
        else printf("Smallest=%d\n", a);
    } else{
        printf("Largest=%d\n", c);
        if(a>b) printf("Smallest=%d\n", b);
        else printf("Smallest=%d\n", a);
    }

    // Problem 12: Check number is multiple of 7
    a=49;
    if(a%7==0) printf("%d is multiple of 7\n", a);
    else printf("%d is not multiple of 7\n", a);

    // Problem 13: Find quadrant of a point (x,y)
    int x=5, y=-8;
    if(x>0 && y>0) printf("Quadrant 1\n");
    else if(x<0 && y>0) printf("Quadrant 2\n");
    else if(x<0 && y<0) printf("Quadrant 3\n");
    else if(x>0 && y<0) printf("Quadrant 4\n");
    else if(x==0 && y!=0) printf("On Y-axis\n");
    else if(x!=0 && y==0) printf("On X-axis\n");
    else printf("Origin\n");

    // Problem 14: Check eligibility (age >=18)
    int age=20;
    if(age>=18) printf("Eligible to vote\n");
    else printf("Not eligible to vote\n");

    // Problem 15: Positive, negative, even, odd combined
    a=-7;
    if(a>0 && a%2==0) printf("%d is positive even\n", a);
    else if(a>0 && a%2!=0) printf("%d is positive odd\n", a);
    else if(a<0 && a%2==0) printf("%d is negative even\n", a);
    else printf("%d is negative odd\n", a);

    // Problem 16: Switch case for day of week
    int day=3;
    switch(day){
        case 1: printf("Monday\n"); break;
        case 2: printf("Tuesday\n"); break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n"); break;
        case 5: printf("Friday\n"); break;
        case 6: printf("Saturday\n"); break;
        case 7: printf("Sunday\n"); break;
        default: printf("Invalid day\n");
    }

    // Problem 17: Check character is digit, alphabet, or special
    ch='9';
    if(ch>='0' && ch<='9') printf("%c is digit\n", ch);
    else if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z')) printf("%c is alphabet\n", ch);
    else printf("%c is special character\n", ch);

    // Problem 18: Check two numbers equal or not
    a=10; b=10;
    if(a==b) printf("%d and %d are equal\n", a,b);
    else printf("%d and %d are not equal\n", a,b);

    // Problem 19: Switch nested if (exam grading)
    marks=72;
    switch(marks/10){
        case 10:
        case 9: printf("Grade A\n"); break;
        case 8: printf("Grade B\n"); break;
        case 7: printf("Grade C\n"); break;
        case 6: printf("Grade D\n"); break;
        default: printf("Grade F\n");
    }

    // Problem 20: Complex condition with logical operators
    a=15; b=20;
    if((a>10 && b<25) || (a==15)) printf("Condition satisfied\n");
    else printf("Condition not satisfied\n");

    return 0;
}

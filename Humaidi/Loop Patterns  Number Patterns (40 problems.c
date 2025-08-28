#include <stdio.h>

int main() {
    int i,j,n;

    printf("---Number Patterns---\n");

    /* Hints:
       1. Use nested loops: for(i...) for(j...)
       2. For triangle/pyramid, handle spaces carefully
       3. Increment/decrement numbers per row or column
       4. Use row and column index for calculations
       5. Output is shown below each problem in comment
    */

    n=5; // number of rows

    // Problem 1: Right-angled triangle numbers
    printf("Problem 1:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++) printf("%d ", j);
        printf("\n");
    }
    /*
    Output:
    1
    1 2
    1 2 3
    1 2 3 4
    1 2 3 4 5
    */

    // Problem 2: Reverse right-angled triangle
    printf("Problem 2:\n");
    for(i=n;i>=1;i--){
        for(j=1;j<=i;j++) printf("%d ", j);
        printf("\n");
    }
    /*
    Output:
    1 2 3 4 5
    1 2 3 4
    1 2 3
    1 2
    1
    */

    // Problem 3: Triangle with same number per row
    printf("Problem 3:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++) printf("%d ", i);
        printf("\n");
    }
    /*
    Output:
    1
    2 2
    3 3 3
    4 4 4 4
    5 5 5 5 5
    */

    // Problem 4: Inverted triangle with same number
    printf("Problem 4:\n");
    for(i=n;i>=1;i--){
        for(j=1;j<=i;j++) printf("%d ", i);
        printf("\n");
    }
    /*
    Output:
    5 5 5 5 5
    4 4 4 4
    3 3 3
    2 2
    1
    */

    // Problem 5: Triangle with row+column numbers
    printf("Problem 5:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++) printf("%d ", i+j-1);
        printf("\n");
    }
    /*
    Output:
    1
    2 3
    3 4 5
    4 5 6 7
    5 6 7 8 9
    */

    // Problem 6: Right-aligned triangle
    printf("Problem 6:\n");
    for(i=1;i<=n;i++){
        for(j=i;j<n;j++) printf(" ");
        for(j=1;j<=i;j++) printf("%d", j);
        printf("\n");
    }
    /*
    Output:
        1
       12
      123
     1234
    12345
    */

    // Problem 7: Right-aligned triangle with same number
    printf("Problem 7:\n");
    for(i=1;i<=n;i++){
        for(j=i;j<n;j++) printf(" ");
        for(j=1;j<=i;j++) printf("%d", i);
        printf("\n");
    }
    /*
    Output:
        1
       22
      333
     4444
    55555
    */

    // Problem 8: Inverted right-aligned triangle
    printf("Problem 8:\n");
    for(i=n;i>=1;i--){
        for(j=n;j>i;j--) printf(" ");
        for(j=1;j<=i;j++) printf("%d", j);
        printf("\n");
    }
    /*
    Output:
    12345
     1234
      123
       12
        1
    */

    // Problem 9: Number pyramid
    printf("Problem 9:\n");
    for(i=1;i<=n;i++){
        for(j=i;j<n;j++) printf(" ");
        for(j=1;j<=i;j++) printf("%d ", j);
        printf("\n");
    }
    /*
    Output:
        1
       1 2
      1 2 3
     1 2 3 4
    1 2 3 4 5
    */

    // Problem 10: Inverted pyramid
    printf("Problem 10:\n");
    for(i=n;i>=1;i--){
        for(j=n;j>i;j--) printf(" ");
        for(j=1;j<=i;j++) printf("%d ", j);
        printf("\n");
    }
    /*
    Output:
    1 2 3 4 5
     1 2 3 4
      1 2 3
       1 2
        1
    */

    // Problem 11: Floyd's triangle
    printf("Problem 11:\n");
    int num=1;
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%d ", num++);
        }
        printf("\n");
    }
    /*
    Output:
    1
    2 3
    4 5 6
    7 8 9 10
    11 12 13 14 15
    */

    // Problem 12: Triangle with numbers decreasing in row
    printf("Problem 12:\n");
    for(i=1;i<=n;i++){
        for(j=i;j>=1;j--) printf("%d ", j);
        printf("\n");
    }
    /*
    Output:
    1
    2 1
    3 2 1
    4 3 2 1
    5 4 3 2 1
    */

    // Problem 13: Inverted triangle decreasing numbers
    printf("Problem 13:\n");
    for(i=n;i>=1;i--){
        for(j=i;j>=1;j--) printf("%d ", j);
        printf("\n");
    }
    /*
    Output:
    5 4 3 2 1
    4 3 2 1
    3 2 1
    2 1
    1
    */

    // Problem 14: Square of numbers
    printf("Problem 14:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++) printf("%d ", j);
        printf("\n");
    }
    /*
    Output:
    1 2 3 4 5
    1 2 3 4 5
    1 2 3 4 5
    1 2 3 4 5
    1 2 3 4 5
    */

    // Problem 15: Square with same number in row
    printf("Problem 15:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++) printf("%d ", i);
        printf("\n");
    }
    /*
    Output:
    1 1 1 1 1
    2 2 2 2 2
    3 3 3 3 3
    4 4 4 4 4
    5 5 5 5 5
    */

    // Problem 16: Triangle with row*column
    printf("Problem 16:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++) printf("%d ", i*j);
        printf("\n");
    }
    /*
    Output:
    1
    2 4
    3 6 9
    4 8 12 16
    5 10 15 20 25
    */

    // Problem 17: Pyramid of 1s
    printf("Problem 17:\n");
    for(i=1;i<=n;i++){
        for(j=i;j<n;j++) printf(" ");
        for(j=1;j<=2*i-1;j++) printf("1");
        printf("\n");
    }
    /*
    Output:
        1
       111
      11111
     1111111
    111111111
    */

    // Problem 18: Diamond of numbers with row number
    printf("Problem 18:\n");
    for(i=1;i<=n;i++){
        for(j=i;j<n;j++) printf(" ");
        for(j=1;j<=2*i-1;j++) printf("%d", i);
        printf("\n");
    }
    for(i=n-1;i>=1;i--){
        for(j=n;j>i;j--) printf(" ");
        for(j=1;j<=2*i-1;j++) printf("%d", i);
        printf("\n");
    }
    /*
    Output:
        1
       222
      33333
     4444444
    555555555
     4444444
      33333
       222
        1
    */

    // Problem 19: Pascal triangle
    printf("Problem 19:\n");
    for(i=0;i<n;i++){
        int val=1;
        for(j=0;j<=i;j++){
            printf("%d ", val);
            val = val*(i-j)/(j+1);
        }
        printf("\n");
    }
    /*
    Output:
    1
    1 1
    1 2 1
    1 3 3 1
    1 4 6 4 1
    */

    // Problem 20: Hollow square of numbers
    printf("Problem 20:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(i==1 || i==n || j==1 || j==n) printf("%d ", i);
            else printf("  ");
        }
        printf("\n");
    }
    /*
    Output:
    1 1 1 1 1
    2       2
    3       3
    4       4
    5 5 5 5 5
    */

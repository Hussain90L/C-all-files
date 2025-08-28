#include <stdio.h>

int main() {
    int i,j,n;

    n=5; // rows

    // Problem 21: Right-angled triangle increasing by row start
    printf("Problem 21:\n");
    for(i=1;i<=n;i++){
        int num=i;
        for(j=1;j<=i;j++){
            printf("%d ", num++);
        }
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

    // Problem 22: Inverted triangle decreasing by row start
    printf("Problem 22:\n");
    for(i=n;i>=1;i--){
        int num=i;
        for(j=1;j<=i;j++){
            printf("%d ", num++);
        }
        printf("\n");
    }
    /*
    Output:
    5 6 7 8 9
    4 5 6 7
    3 4 5
    2 3
    1
    */

    // Problem 23: Triangle with decreasing numbers from row
    printf("Problem 23:\n");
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

    // Problem 24: Triangle of multiples of 2
    printf("Problem 24:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++) printf("%d ", 2*j);
        printf("\n");
    }
    /*
    Output:
    2
    2 4
    2 4 6
    2 4 6 8
    2 4 6 8 10
    */

    // Problem 25: Triangle with powers of 2
    printf("Problem 25:\n");
    for(i=0;i<n;i++){
        for(j=0;j<=i;j++){
            printf("%d ", 1<<j);
        }
        printf("\n");
    }
    /*
    Output:
    1
    1 2
    1 2 4
    1 2 4 8
    1 2 4 8 16
    */

    // Problem 26: Right-aligned triangle with row numbers
    printf("Problem 26:\n");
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

    // Problem 27: Pyramid of numbers with spaces
    printf("Problem 27:\n");
    for(i=1;i<=n;i++){
        for(j=i;j<n;j++) printf(" ");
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
    */

    // Problem 28: Inverted pyramid
    printf("Problem 28:\n");
    for(i=n;i>=1;i--){
        for(j=n;j>i;j--) printf(" ");
        for(j=1;j<=2*i-1;j++) printf("%d", i);
        printf("\n");
    }
    /*
    Output:
    555555555
     4444444
      33333
       222
        1
    */

    // Problem 29: Diamond pattern
    printf("Problem 29:\n");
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

    // Problem 30: Square pattern with row+col
    printf("Problem 30:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++) printf("%d ", i+j);
        printf("\n");
    }
    /*
    Output:
    2 3 4 5 6
    3 4 5 6 7
    4 5 6 7 8
    5 6 7 8 9
    6 7 8 9 10
    */

    // Problem 31: Square pattern of decreasing numbers
    printf("Problem 31:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++) printf("%d ", n-j);
        printf("\n");
    }
    /*
    Output:
    5 4 3 2 1
    5 4 3 2 1
    5 4 3 2 1
    5 4 3 2 1
    5 4 3 2 1
    */

    // Problem 32: Triangle with alternating 1 0
    printf("Problem 32:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++) printf("%d ", (i+j)%2);
        printf("\n");
    }
    /*
    Output:
    0
    1 0
    0 1 0
    1 0 1 0
    0 1 0 1 0
    */

    // Problem 33: Triangle with row*col
    printf("Problem 33:\n");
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

    // Problem 34: Hollow square
    printf("Problem 34:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            if(i==1||i==n||j==1||j==n) printf("%d ", i);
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

    // Problem 35: Triangle with row*row
    printf("Problem 35:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++) printf("%d ", i*i);
        printf("\n");
    }
    /*
    Output:
    1
    4 4
    9 9 9
    16 16 16 16
    25 25 25 25 25
    */

    // Problem 36: Right-aligned increasing numbers
    printf("Problem 36:\n");
    for(i=1;i<=n;i++){
        for(j=i;j<n;j++) printf("  ");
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

    // Problem 37: Triangle with descending numbers
    printf("Problem 37:\n");
    for(i=1;i<=n;i++){
        int num=i;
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

    // Problem 38: Inverted triangle with even numbers
    printf("Problem 38:\n");
    for(i=n;i>=1;i--){
        for(j=1;j<=i;j++) printf("%d ", 2*j);
        printf("\n");
    }
    /*
    Output:
    2 4 6 8 10
    2 4 6 8
    2 4 6
    2 4
    2
    */

    // Problem 39: Diamond of numbers increment
    printf("Problem 39:\n");
    for(i=1;i<=n;i++){
        for(j=i;j<n;j++) printf(" ");
        for(j=1;j<=2*i-1;j++) printf("%d", j);
        printf("\n");
    }
    for(i=n-1;i>=1;i--){
        for(j=n;j>i;j--) printf(" ");
        for(j=1;j<=2*i-1;j++) printf("%d", j);
        printf("\n");
    }
    /*
    Output:
        1
       123
      12345
     1234567
    123456789
     1234567
      12345
       123
        1
    */

    // Problem 40: Pascal triangle with numbers
    printf("Problem 40:\n");
    for(i=0;i<n;i++){
        int val=1;
        for(j=0;j<=i;j++){
            printf("%d ", val);
            val=val*(i-j)/(j+1);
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

    return 0;
}

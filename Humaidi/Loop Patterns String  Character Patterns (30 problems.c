#include <stdio.h>

int main() {
    int i,j,n;

    printf("---String / Character Patterns---\n");

    /* Hints:
       1. Use nested loops: for(i...) for(j...)
       2. ASCII code for letters: 'A'=65, 'a'=97
       3. Print spaces for alignment
       4. Increment/decrement chars for patterns
    */

    n=5; // number of rows

    // Problem 1: Print A to E vertically
    printf("Problem 1:\n");
    for(i=0;i<n;i++) printf("%c\n",'A'+i);

    // Problem 2: Print A to E horizontally
    printf("Problem 2:\n");
    for(i=0;i<n;i++) printf("%c ", 'A'+i);
    printf("\n");

    // Problem 3: Print right-angled triangle of characters
    printf("Problem 3:\n");
    for(i=1;i<=n;i++){
        for(j=0;j<i;j++) printf("%c ", 'A'+j);
        printf("\n");
    }

    // Problem 4: Reverse triangle
    printf("Problem 4:\n");
    for(i=n;i>=1;i--){
        for(j=0;j<i;j++) printf("%c ", 'A'+j);
        printf("\n");
    }

    // Problem 5: Pyramid of letters
    printf("Problem 5:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=0;j<2*i+1;j++) printf("%c", 'A'+i);
        printf("\n");
    }

    // Problem 6: Inverted pyramid
    printf("Problem 6:\n");
    for(i=n-1;i>=0;i--){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=0;j<2*i+1;j++) printf("%c", 'A'+i);
        printf("\n");
    }

    // Problem 7: Alphabet triangle
    printf("Problem 7:\n");
    char ch='A';
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++) printf("%c ", ch++);
        printf("\n");
    }

    // Problem 8: Reverse alphabet triangle
    printf("Problem 8:\n");
    ch='A';
    for(i=n;i>=1;i--){
        for(j=1;j<=i;j++) printf("%c ", ch++);
        printf("\n");
        ch='A';
    }

    // Problem 9: Diamond of letters
    printf("Problem 9:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=0;j<2*i+1;j++) printf("%c", 'A'+i);
        printf("\n");
    }
    for(i=n-2;i>=0;i--){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=0;j<2*i+1;j++) printf("%c", 'A'+i);
        printf("\n");
    }

    // Problem 10: Square of letters
    printf("Problem 10:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++) printf("%c ", 'A'+j);
        printf("\n");
    }

    // Problem 11: Right-aligned triangle
    printf("Problem 11:\n");
    for(i=1;i<=n;i++){
        for(j=i;j<n;j++) printf(" ");
        for(j=1;j<=i;j++) printf("%c", 'A'+j-1);
        printf("\n");
    }

    // Problem 12: Left-aligned triangle
    printf("Problem 12:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++) printf("%c", 'A'+j-1);
        printf("\n");
    }

    // Problem 13: Diamond with letters increasing per row
    printf("Problem 13:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=0;j<=i;j++) printf("%c", 'A'+j);
        for(j=i-1;j>=0;j--) printf("%c", 'A'+j);
        printf("\n");
    }
    for(i=n-2;i>=0;i--){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=0;j<=i;j++) printf("%c", 'A'+j);
        for(j=i-1;j>=0;j--) printf("%c", 'A'+j);
        printf("\n");
    }

    // Problem 14: Zig-zag letters
    printf("Problem 14:\n");
    ch='A';
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            printf("%c ", ch);
            ch++;
            if(ch>'Z') ch='A';
        }
        printf("\n");
    }

    // Problem 15: Reverse zig-zag letters
    printf("Problem 15:\n");
    ch='A';
    for(i=n;i>=1;i--){
        for(j=1;j<=i;j++){
            printf("%c ", ch);
            ch++;
            if(ch>'Z') ch='A';
        }
        printf("\n");
    }

    // Problem 16: Pyramid with increasing letters per row
    printf("Problem 16:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++) printf("%c ", 'A'+j-1);
        printf("\n");
    }

    // Problem 17: Pyramid with same letter per row
    printf("Problem 17:\n");
    for(i=0;i<n;i++){
        for(j=0;j<=i;j++) printf("%c ", 'A'+i);
        printf("\n");
    }

    // Problem 18: Inverted right triangle letters
    printf("Problem 18:\n");
    for(i=n;i>=1;i--){
        for(j=1;j<=i;j++) printf("%c ", 'A'+j-1);
        printf("\n");
    }

    // Problem 19: Alphabet pyramid with spaces
    printf("Problem 19:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=0;j<=i;j++) printf("%c", 'A'+j);
        printf("\n");
    }

    // Problem 20: Repeating letters horizontally
    printf("Problem 20:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++) printf("%c", 'A'+i);
        printf("\n");
    }

    // Problem 21: Letters with spaces between
    printf("Problem 21:\n");
    for(i=0;i<n;i++){
        for(j=0;j<=i;j++) printf("%c ", 'A'+j);
        printf("\n");
    }

    // Problem 22: Right-aligned letters with spaces
    printf("Problem 22:\n");
    for(i=0;i<n;i++){
        for(j=i;j<n-1;j++) printf(" ");
        for(j=0;j<=i;j++) printf("%c", 'A'+j);
        printf("\n");
    }

    // Problem 23: Diamond letters with spaces
    printf("Problem 23:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=0;j<2*i+1;j++) printf("%c", 'A'+i);
        printf("\n");
    }
    for(i=n-2;i>=0;i--){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=0;j<2*i+1;j++) printf("%c", 'A'+i);
        printf("\n");
    }

    // Problem 24: Alternating letters
    printf("Problem 24:\n");
    for(i=0;i<n;i++){
        for(j=0;j<=i;j++) printf("%c", 'A'+(i+j)%26);
        printf("\n");
    }

    // Problem 25: Letters in reverse order per row
    printf("Problem 25:\n");
    for(i=0;i<n;i++){
        for(j=i;j>=0;j--) printf("%c", 'A'+j);
        printf("\n");
    }

    // Problem 26: Right-aligned reverse letters
    printf("Problem 26:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=i;j>=0;j--) printf("%c", 'A'+j);
        printf("\n");
    }

    // Problem 27: Incremental letters with row number
    printf("Problem 27:\n");
    for(i=0;i<n;i++){
        ch='A'+i;
        for(j=0;j<=i;j++) printf("%c", ch++);
        printf("\n");
    }

    // Problem 28: Triangle of same letters with spaces
    printf("Problem 28:\n");
    for(i=0;i<n;i++){
        for(j=0;j<=i;j++) printf("%c ", 'A'+i);
        printf("\n");
    }

    // Problem 29: Reverse pyramid letters
    printf("Problem 29:\n");
    for(i=n;i>=1;i--){
        for(j=1;j<=i;j++) printf("%c", 'A'+i-1);
        printf("\n");
    }

    // Problem 30: Diamond of letters increment per row
    printf("Problem 30:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=0;j<2*i+1;j++) printf("%c",'A'+j);
        printf("\n");
    }
    for(i=n-2;i>=0;i--){
        for(j=0;j<n-i-1;j++) printf(" ");
        for(j=0;j<2*i+1;j++) printf("%c",'A'+j);
        printf("\n");
    }

    return 0;
}

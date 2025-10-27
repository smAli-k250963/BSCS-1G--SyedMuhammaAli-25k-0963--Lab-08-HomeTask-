#include <stdio.h>
int main() {
    int rows = 5;
    int i, j, k;
    //Pattern 1: Asterisk
    printf("Pattern 1 (Asterisks)\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        for (k = 1; k <= (2 * i - 1); k++) {
            printf("*");
        }
        printf("\n");
    } 
    printf("\n\n");
    //Pattern 2: Number
    printf("Pattern 2 (Numbers)\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= (rows - i) * 2; j++) {
            printf(" ");
        }
        for (k = 1; k <= (2 * i - 1); k++) {
            printf("%d ", k);
        }
        printf("\n");
    }
    printf("\n\n");
    //Pattern 3: Letter Pyramid
    printf("Pattern 3 (Letters)\n");
    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= (rows - i) * 2; j++) {
            printf(" ");
        }
        for (k = 1; k <= (2 * i - 1); k++) {
            printf("%c ", 'A' + k - 1); 
        }
        printf("\n");
    }
    return 0;
}
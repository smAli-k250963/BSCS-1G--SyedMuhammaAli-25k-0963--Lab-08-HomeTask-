#include <stdio.h>
int main() {
    const int num_rows = 5;
    const int col1_width = 5;
    const int col2_width = 9;
    const int col3_width = 9;
    for (int i = 1; i <= num_rows; i++) {
        //Pattern 1 (Asterisks)
        for (int k = 0; k < (col1_width - i); k++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf(" | ");
        //Pattern 2 (Numbers)
        int current_num_width = (i * 2) - 1;
        for (int k = 0; k < (col2_width - current_num_width); k++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("%d", j);
            if (j < i) {
                printf(" ");
            }
        }
        printf(" | ");
        //Pattern 3 (Letters)
        int current_letter_width = (i * 2) - 1;
        for (int k = 0; k < (col3_width - current_letter_width); k++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("%c", 'A' + j - 1);
            if (j < i) {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
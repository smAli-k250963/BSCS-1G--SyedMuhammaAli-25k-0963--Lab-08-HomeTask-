#include <stdio.h>
int main() {
    int photos[2][12] = {
        {12, 10, 15, 8, 5, 20, 25, 30, 10, 5, 8, 15}, //Year 1
        {10, 12, 18, 9, 6, 22, 28, 35, 12, 7, 9, 16} //Year 2
    };
    const int num_years = 2;
    const int num_months = 12;

    printf("Photo Album Counts:\n");
    for (int i = 0; i < num_years; i++) {
        for (int j = 0; j < num_months; j++) {
            printf("Year %d, Month %d: %d photos\n", i + 1, j + 1, photos[i][j]);
        }
    }
    return 0;
}
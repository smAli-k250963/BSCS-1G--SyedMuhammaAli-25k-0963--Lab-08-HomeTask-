#include <stdio.h>
int main() {
    int temperatures[4][4] = {
        {12, 15, 10, 9},
        {11, 8, 12, 13},
        {14, 13, 9, 7},
        {16, 11, 10, 8}
    };
    const int num_rows = 4;
    const int num_cols = 4;
    printf("Cold spots found:\n");
    for (int i = 0; i < num_rows; i++) {
        for (int j = 0; j < num_cols; j++) {  
            int current_temp = temperatures[i][j];
            int is_cold_spot = 1; // let 1 = true hence Assume it's a cold spot
            if (i > 0 && current_temp >= temperatures[i - 1][j]) {
                is_cold_spot = 0; // Not a cold spot
            }
            if (i < num_rows - 1 && current_temp >= temperatures[i + 1][j]) {
                is_cold_spot = 0; // Not a cold spot
            }
            if (j > 0 && current_temp >= temperatures[i][j - 1]) {
                is_cold_spot = 0; // Not a cold spot
            }
            if (j < num_cols - 1 && current_temp >= temperatures[i][j + 1]) {
                is_cold_spot = 0; // Not a cold spot
            }
            if (is_cold_spot == 1) {
                printf("- At position (%d,%d) with temperature %d°C\n", i + 1, j + 1, current_temp);
            }
        }
    }
    return 0;
}
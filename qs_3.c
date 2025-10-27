#include <stdio.h>
int main() {
    const int rows = 4;
    const int cols = 4;
    //1 represents a white pixel, 0 represents a black pixel
    int original_image[4][4] = {
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 0, 1, 1}
    };
    int white_pixel_count = 0;
    printf("Original Image:");
    printf("\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", original_image[i][j]);
        }
        printf("\n");
    }
    printf("\nComparison:\n");
    printf("Original\t\tInverted\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", original_image[i][j]);
        }     
        printf("\t \t");
        for (int j = 0; j < cols; j++) {
            printf("%d ", 1 - original_image[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (original_image[i][j] == 1) {
                white_pixel_count++;
            }
        }
    }
    printf("Total white pixels in the original image: %d\n", white_pixel_count);
    return 0;
}
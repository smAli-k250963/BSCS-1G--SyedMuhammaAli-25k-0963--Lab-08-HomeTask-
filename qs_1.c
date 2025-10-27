#include <stdio.h>
int main() {
    int gradebook[3][4] = {
        {85, 92, 78, 90},
        {88, 76, 95, 84},
        {90, 85, 88, 92}
    };
    const int num_classes = 3;
    const int num_students = 4;
    printf("Calculating Class Averages:\n");
    for (int i = 0; i < num_classes; i++) {
        int sum = 0;
        for (int j = 0; j < num_students; j++) {
            sum = sum + gradebook[i][j];
        }
        double average = (double)sum / num_students;
        printf("Class %d Average: %.2f\n", i + 1, average);
    }
    return 0;
}
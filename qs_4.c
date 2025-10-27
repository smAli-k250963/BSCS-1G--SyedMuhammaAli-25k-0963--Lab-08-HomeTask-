#include <stdio.h>
int main() {
    
    // 3 rows and 3 seats(columns)
    // 1 = Booked, 0 = Available
    int cinema_seats[3][3] = {
        {1, 0, 1}, // Row 1
        {0, 0, 1}, // Row 2
        {1, 1, 0}  // Row 3
    };
    const int num_rows = 3;
    const int num_seats_per_row = 3;
    int available_count = 0;
    printf("Cinema Booking System\n");
    printf("Finding available seats (0):\n");
    for (int i = 0; i < num_rows; i++) {
        for (int j = 0; j < num_seats_per_row; j++) {
            if (cinema_seats[i][j] == 0) {
                printf("  Found: Row %d, Seat %d\n", i + 1, j + 1);
                available_count++;
            }
        }
    }
    printf("\nTotal number of available seats: %d\n", available_count);
    return 0;
}
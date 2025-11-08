#include <stdio.h>

int main() {
    int rows = 5;  // Number of rows for the pattern

    for (int i = 1; i <= rows; i++) {          // Loop for each row
        for (int j = 1; j <= i; j++) {         // Loop to print numbers in each row
            printf("%d", j);
        }
        printf("\n");  // Move to next row
    }

    return 0;
}

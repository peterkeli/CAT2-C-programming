/*
Name:Mathias kioko 
Reg :CT100/G/26229/25
*/
#include <stdio.h>

int main() {
    int scores[2][4] = {
        {65, 92, 35, 70},
        {84, 72, 59, 67}
    };

    printf("Elements of the array are:\n");

    for (int i = 0; i < 2; i++) {           // Loop for rows
        for (int j = 0; j < 4; j++) {       // Loop for columns
            printf("%d ", scores[i][j]);
        }
        printf("\n"); // Move to next line after each row
    }

    return 0;
}
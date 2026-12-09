// Daniel Sandoval, XXXYYYZZZZ

#include <stdio.h>


void printMatrix5x5(const int matrix[5][5]) {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}


int main(void) {

    //build the 5x5 2D array
    int matr[5][5];
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            matr[i][j] = i+j;
        }
    }

    for (int i = 0; i < 5; i++) {
        for (int j = i + 1; j < 5; j++) {
            sum += matr[i][j];
        }
    }

    printf("The 5X5 array is :\n");
    printMatrix5x5(matr);

    printf("Sum of diagonal elements in the array = %d\n",sum);
    //the assignment asked for this exact printf statement even though the code is summing the elements ABOVE the diagonal
    
    return 0;
}
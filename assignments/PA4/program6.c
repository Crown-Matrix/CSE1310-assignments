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

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            matr[i][j] = i;
        }
    }
    
    printf("The 5X5 array is :\n");
    printMatrix5x5(matr);
    

    //transpose 2D array, flipping the i,j indices

    int transposed[5][5];
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            transposed[i][j] = matr[j][i];
        }
    }
    printf("The transpose of 5X5 array is :\n");
    printMatrix5x5(transposed);

    
    return 0;
}



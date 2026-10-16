// Daniel Sandoval, 1002360364

#include <stdio.h>
#include <stdlib.h>

//using 1 dimensional arrays to dynamically represent 2D arrays

void printMatrix(const int matrix[]) {
    //assuming length 9
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d ", matrix[i*3 + j]);
        }
        printf("\n");
    }
}

int* addMatr(int* a, int* b) {
    //assuming length 9
    int* result = malloc(9 * sizeof(int));
    for (int i = 0; i < 9; i++) {
        result[i] = a[i]+b[i];
    }
    return result;
}


int main(void) {

    int user_input1[9];
    int user_input2[9];

    
    printf("Enter elements in matrix A of size 3x3: ");
    for (int i = 0; i < 9; i++) {
        scanf("%d",&user_input1[i]);
    }
    
    printf("Enter elements in matrix B of size 3x3: ");
    for (int i = 0; i < 9; i++) {
        scanf("%d",&user_input2[i]);
    }

    int* result = addMatr(user_input1,user_input2);
    printf("Sum of matrices A+B =\n");
    printMatrix(result);

    free(result);
    
    return 0;
}


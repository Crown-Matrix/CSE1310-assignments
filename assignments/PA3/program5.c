// Daniel Sandoval, XXXYYYZZZZ
#include <stdio.h>

int main ( void ) {


    printf("Please enter number of rows (n) : ");

    int N;

    scanf("%d",&N);

    int character_count = 1;


    for (int i = 1; i <= N; i++) {

        for (int j = 0; j < (N-character_count+i-1);j++) {
            printf(" ");
        }

        for (int chars = 0; chars < character_count; chars++) {
            printf("*");
        }
        // optional right-side padding: invisible, but keeps every row the same width
        for (int k = 0; k < (N-character_count+i-1);k++) {
            printf(" ");
        }

        character_count += 2;
        printf("\n");
    }
    return 0;
}


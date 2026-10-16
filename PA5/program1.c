// Daniel Sandoval, 1002360364

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//program computes the first N fibb numbers
#define N 20


int main(void) {

    FILE *OFH = NULL;

    OFH = fopen("fibonacci.txt","w");

    if (OFH == NULL) {
        printf("output file did not successfully open");
        exit(1);
    }

    int a = 0;
    int b = 1;

    for (int i = 0; i < N; i++) {
        fprintf(OFH,"%d ",a);
        int tmp_a;
        tmp_a = a;
        a = b;
        b += tmp_a;
    }

    fclose(OFH);

    return 0;

}
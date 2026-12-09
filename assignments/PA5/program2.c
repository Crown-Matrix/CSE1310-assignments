// Daniel Sandoval, XXXYYYZZZZ

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(void) {

    FILE *IFH = NULL;

    IFH = fopen("numbers.txt","r");

    if (IFH == NULL) {
        printf("Can not open file\n");
        exit(1);
    } else {
        printf("File opened successfully\n");
    }

    int buffer;
    while (fscanf(IFH,"%d",&buffer) == 1) {
        printf("%d is %s\n",buffer,buffer & 1 ? "odd" : "even");
    }

    fclose(IFH);


    return 0;
}
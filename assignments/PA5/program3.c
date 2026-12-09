// Daniel Sandoval, XXXYYYZZZZ

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main(void) {

    FILE *IFH = NULL, *OFH = NULL;


    char InputFileName[100];
    char OutputFileName[100];

    printf("Enter the filename to open for reading : ");
    scanf("%99s",InputFileName);

    IFH = fopen(InputFileName,"r");

    if (IFH == NULL) {
        printf("Can not open file\n");
        exit (1);
    }
    //printf("File opened successfully\n"); the spec example output didnt have this so im intentionally leaving it out

    printf("Enter the filename to open for writing : ");
    scanf("%99s",OutputFileName);

    OFH = fopen(OutputFileName, "w");

    if (OFH == NULL) {
        printf("Output file was not successfully opened!\n");
        exit (1);
    }
    printf("File opened successfully\n"); //this wouldve been the second one

    char buffer[100];
    while (fgets(buffer,100,IFH) != NULL) {
        fprintf(OFH,"%s",buffer);
        printf("%s",buffer);
    }

    fclose(IFH);
    fclose(OFH);

    return 0;
}
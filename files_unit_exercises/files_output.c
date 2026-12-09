#include <stdio.h>
#include <stdlib.h>


int main() {
    //print multiples of 5 in "output.txt"

    FILE *ofp;
    ofp = fopen("file_output.txt","w+");
    //check if the file pointer has been linked properly
    if (ofp == NULL) {
        printf("File not linked properly\n");
        exit (1);
    } else {
        printf("File linked successfully\n");
    }

    //processing
    for (int x = 5; x <= 100; x+=5) {
        fprintf(ofp,"%d ",x);
    }
    fclose(ofp);
}
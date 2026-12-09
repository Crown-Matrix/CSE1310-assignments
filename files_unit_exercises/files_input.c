#include <stdio.h>
#include <stdlib.h>


int main() {
    //read numbers from input.txt and print if theyre odd or even

    FILE *IFP;
    IFP = fopen("input.txt", "r+");

    if (IFP== NULL) {
        printf("input.txt not present\n");
        exit (1);
    } else {
        printf("input file received.\n");
    }
    int file_array[100];
    int file_index = 0;
    while (1) {
        int file_input = fscanf(IFP,"%d",&file_array[file_index]);
        if (file_input != -1) {
            printf("%d is %s", file_array[file_index],(file_array[file_index] & 1) ? "odd\n" : "even\n");
            file_index++;
        } else {
            break;
        }
    }

    fclose(IFP);

}
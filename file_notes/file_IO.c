#include <stdio.h>
#include <stdlib.h>



int main() {
    //write a program that asks for a filename, and then asks to replace which character with what, essnetially performing a global sed substitution
    // cat user_given_filename | sed 's/a/b/g' >> output.txt
    //output.txt will be intentionally not overridden by this program
    
    char user_given_filename[101];
    char target; //a
    char payload; //b

    printf("Please provide a filename to read (max 100 characters): ");
    scanf(" %100s", user_given_filename);

    printf("what character do you want to replace?\n");
    scanf(" %c", &target);

    printf("what character do you want to replace %c with?\n", target);
    scanf(" %c", &payload);

    FILE *IFP, *OFP;
    IFP = fopen(user_given_filename,"r");
    OFP = fopen("output.txt", "a");

    if (IFP == NULL || OFP == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    while (1) {
        
        //read current char
        char current_char;
        int status = fscanf(IFP,"%c",&current_char);

        if (status == EOF || status == 0) {
            break;
        }

        if (current_char == target) {//compare char to target
            fprintf(OFP,"%c",payload); //append payload if target
        } else {
            fprintf(OFP,"%c",current_char); //append char if not target
        }
    }

    fclose(IFP);
    fclose(OFP);

}
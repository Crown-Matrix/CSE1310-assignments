// Daniel Sandoval, 1002360364
#include <stdio.h>


int main ( void ) {
    printf("Please enter an integer: ");
    int user_input;
    scanf("%d", &user_input);

    printf("Parity: "); //intentionally not doing a newline

    if ( user_input & 1 ) {
        //last bit in the bit representation of user input is 1, therefore odd
        printf("Odd\n");
    } else {
        printf("Even\n");
        
    }
    return 0;
}
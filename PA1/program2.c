// Daniel Sandoval, 1002360364

/*
Write a C program to take an integer input from the user (using scanf) and 
print the integer entered by the user in decimal, octal and hexadecimal format.
*/


#include <stdio.h>

int main(void) {

    int user_int;

    printf("Please enter an integer: ");
    scanf("%d", &user_int);

    printf("User Entered (in decimal): %d\n", user_int);
    printf("User entered (in octal): %o\n", user_int);
    printf("User entered (in hexadecimal): %x\n", user_int);

    return 0;

}
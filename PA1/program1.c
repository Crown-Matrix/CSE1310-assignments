// Daniel Sandoval, 1002360364

#include <stdio.h>

// ask for character
// ask for integer
// ask for float

// in that order

// then print it all out at the end



int main(void) {

    char user_char;
    int user_int;
    float user_float;

    printf("Please enter a character: ");
    scanf("%c",&user_char);

    printf("Please enter an integer: ");
    scanf("%d",&user_int);

    printf("Please enter a float: ");
    scanf("%f", &user_float);

    printf("The character that you entered is: %c\n", user_char);
    printf("The integer that you entered is: %d\n", user_int);
    printf("The float that you entered is: %f\n", user_float);

    return 0;
};
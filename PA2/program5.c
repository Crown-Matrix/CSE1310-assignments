// Daniel Sandoval, 1002360364
#include <stdio.h>

int main ( void ) {

    int user_input;
    float result;

    printf("Enter total units consumed: ");

    scanf("%d", &user_input);

    if (user_input < 0) {
        printf("Invalid input");
        return 0;
    }

    if (user_input <= 1000) {
        result = user_input * 0.2;
    } else if (user_input <= 2000) {
        result = 200 + (user_input - 1000) * 0.15;
    } else if (user_input <= 3000) {
        result = 350 + (user_input - 2000) * 0.1;
    } else {
        result = 450 + (user_input - 3000) * 0.05;
    }

    printf("Electricity Bill = %.2f $\n", result);

}
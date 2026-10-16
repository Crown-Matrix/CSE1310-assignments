#include <stdio.h>

int main(void) {


    printf("Please enter a number, this will be checked if more or less than 20: ");
    long long user_input;
    scanf("%lld",&user_input);
    if (user_input > 20) {
        printf("input is more than 20");
    } else if (user_input == 20) {
        printf("input is equal to 20");
    } else {
        printf("input is less than 20");
    };
    printf("\n");


    printf("Number Parity: ");
    if ((user_input & 1) == 0) {
        printf("Even");
    } else {
        printf("Odd");
    }
    printf("\n");

    //build something helpful dawg.

    //whats something you'd actually use?


}
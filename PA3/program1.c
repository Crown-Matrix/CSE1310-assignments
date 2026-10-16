// Daniel Sandoval, 1002360364

#include <stdio.h>

int main ( void ) {


    printf("Please enter a number : ");
    int user_input;
    scanf("%d",&user_input);

    if (user_input < 2) {
        printf("%d is not a prime number\n", user_input);
        return 0;
    }

    for (int i = 2; i*i <= user_input; i++) {
        if (user_input % i == 0) {
            printf("%d is not a prime number\n", user_input);
            return 0;
        }
    }
    printf("%d is a prime number\n", user_input);
    return 0;
}
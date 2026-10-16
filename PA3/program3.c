// Daniel Sandoval, 1002360364
#include <stdio.h>

int main ( void ) {

    int original_user_input;
    printf("Enter a number : ");

    scanf("%d",&original_user_input);

    if (original_user_input < 1) {
        printf("Invalid input\n");
        return 1;
    }

    int looped_user_input = original_user_input;

    printf("Sequence :");
    while (looped_user_input != 1) {
        printf(" %d",looped_user_input);
        if ((looped_user_input & 1) == 0) {
            looped_user_input /= 2;
        } else {
            looped_user_input = (3 * looped_user_input) + 1;
        }
    }
    printf(" 1\n");
    return 0;
}
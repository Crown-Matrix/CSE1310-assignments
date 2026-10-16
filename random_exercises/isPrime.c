#include <stdio.h>

int modu( int a, int b) {
    return (a % b);
}



int main (void) {
    printf("Please input your number: ");
    int user_input;
    scanf("%d",&user_input);

    for (int i = 2; i*i < user_input; i++) {
        if (modu(user_input,i) == 0) {
            printf("\nFactor found: %i\n", i);
            return 0;
        }
    }
    printf("No factor found..\n");
    return 0;
}
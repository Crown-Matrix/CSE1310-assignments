#include <stdio.h>

int modu( int a, int b) {
    return (a % b);
}



int main (void) {
    printf("Please input your number: ");
    int user_input;
    scanf("%d",&user_input);

    if (user_input < 2) {
        printf("Please enter a number of at least 2.\n");
        return 1;
    }

    for (long long int i = 2; i*i <= user_input; i++) {
        if (modu(user_input,i) == 0) {
            printf("\nFactor found: %lld\n", i);
            return 0;
        }
    }
    printf("No factor found..\n");
    return 0;
}
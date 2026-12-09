// Daniel Sandoval, XXXYYYZZZZ
#include <stdio.h>

int main ( void ) {
    int N;
    printf("Please enter the value of N: ");
    scanf("%d",&N);

    int counter = 0;
    int sum = 0;
    while (counter <= N) {
        sum += counter;
        counter += 2;
    }
    printf("Sum of even numbers between 1 to N : %d\n",sum);

    return 0;
}
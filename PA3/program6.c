// Daniel Sandoval, 1002360364
#include <stdio.h>



int main ( void ) {

    printf("Please enter a number : ");

    int N;

    scanf("%d",&N);

    int counter = 1; //all numbers are at least one digit


    if (N < 0) { //negative handling
        N *= -1;
    }


    while (N >= 10) { //while digits > 1, divide by 10 to remove 1 digit, and increment counter for that 1 less digit
        counter +=1;
        N /= 10;
    }

    printf("Number of digits : %d\n",counter);
    return 0;
}
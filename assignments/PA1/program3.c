// Daniel Sandoval, XXXYYYZZZZ

/*
Write a C program to take 2 integer inputs from the user (using scanf) and perform addition,
subtraction, multiplication and remainder operation of the numbers the user entered.
*/

#include <stdio.h>

int main(void) {

    int num1;
    int num2;

    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);

    printf("Num1 + Num2 = %d\n", num1 + num2);
    printf("Num1 - Num2 = %d\n", num1 - num2);
    printf("Num1 * Num2 = %d\n", num1 * num2);   
    printf("Num1 %% Num2 = %d\n",num1 % num2);


    return 0;
}
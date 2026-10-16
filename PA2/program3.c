// Daniel Sandoval, 1002360364
#include <stdio.h>

int main ( void ) {

    int user_input;

    printf("Enter the amount for which change must be created: ");

    scanf("%d", &user_input);

    int quarters;
    int dimes;
    int nickels;
    int pennies;

    quarters = user_input / 25; //intentional integer division here
    user_input -= quarters * 25;
    dimes = user_input / 10;
    user_input -= dimes * 10;
    nickels = user_input / 5;
    user_input -= nickels * 5;
    pennies = user_input; //any remainder is less than 5


    printf("%d quarter (s), %d dime (s), %d nickel (s) and %d penny (ies)\n", quarters,dimes,nickels,pennies);

    return 0;
}


/*

#i wanted to compare this to the python version, it seems to be somewhat close its just more initialization and the input system is just one function


user_input = int(input("Enter the amount for which change must be created: "))

quarters = user_input // 25; #intentional integer division here
user_input -= quarters * 25;
dimes = user_input // 10;
user_input -= dimes * 10;
nickels = user_input // 5;
user_input -= nickels * 5;
pennies = user_input; #any remainder is less than 5

print (f"{quarters} quarter (s), {dimes} dime (s), {nickels} nickel (s) and {pennies} penny (ies)")


*/
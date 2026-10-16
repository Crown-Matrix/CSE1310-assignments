// Daniel Sandoval, XXXYYYZZZZ
#include <stdio.h>


int main ( void ) {
    printf("Please enter three integers: ");
    int a;
    scanf("%d",&a);
    int b;
    scanf("%d",&b);
    int c;
    scanf("%d",&c);

    int max = c;
    
    if (a >= b) {
        if (a >= c) {
            max = a;
        } else {
            //skip cuz max is already c
        }
    } else if (b >= c) {
        max = b;
    } else {
        //skip cuz max is already c
    }
    printf("The highest number is : %d\n",max);
}
// Daniel Sandoval, XXXYYYZZZZ


/*

 Write a C program that asks the user to enter the length and width of a rectangle and calculates
its area and perimeter. Area = Length * Width, Perimeter = 2 * (Length + Width).
You should declare the length and width variables as floating point numbers. Also, you can use “%2f”
format specifier in printf statement to print the float value with 2 decimal places. Example: printf("%.2f",
10.8024); will print “10.80” only

*/

#include <stdio.h>

int main(void) {

    float rectangle_length;
    float rectangle_width;

    printf("Please enter the length of a rectangle: ");
    scanf("%f", &rectangle_length);

    printf("Please enter the width of a rectangle: ");
    scanf("%f", &rectangle_width);

    

    float rectangle_area = rectangle_width * rectangle_length;
    float rectangle_perimeter = 2 * (rectangle_width + rectangle_length);

    printf("The area of the rectangle is: %.2f\n", rectangle_area);
    printf("The perimeter of the rectangle is: %.2f\n", rectangle_perimeter);

    return 0;
}
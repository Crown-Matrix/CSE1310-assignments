// Daniel Sandoval, XXXYYYZZZZ


/*

Write a C program that asks/prompts the user to enter a radius and calculates area of circle
and circumference of a circle. Area of the Circle = 3.14 * r * r, Circumference of Circle = 2 * 3.14 * r.
You should declare the area and circumference variables as floating-point numbers. Also, you can use
“%2f” format specifier in printf statement to print the float value with 2 decimal places. Example:
printf("%.2f", 10.8024); will print “10.80” only. In the example outputs shown below, user inputs are
marked in blue
Example Output 1:
Enter the radius of the circle : 10
Area of the Circle = 314.00
Circumference of circle = 62.80

*/


#include <stdio.h>

#define pi 3.1415926535 // the example output seems to be using 3.14 but i wanted to add more digits if thats okay

int main(void) {

    float user_radius; // the instructions didnt specify what to use for the user_radius so im just gonna assume float

    printf("Enter the radius of the circle: ");
    scanf("%f", &user_radius);

    float circle_area = (pi * user_radius * user_radius);

    

    float circle_circumference = (2 * pi * user_radius);

    printf("Area of the circle: %.2f\n", circle_area);
    printf("Circumference of the circle: %.2f\n", circle_circumference);

    return 0;
}



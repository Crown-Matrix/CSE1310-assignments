#include <stdio.h>


void arrays (float grades[], int array_length) {

    float sum = 0;
    
    for (int i = 0; i < array_length; i++) {
        float user_input;
        printf("enter float #%d: ",i);
        scanf("%f",&user_input);
        grades[i] = user_input;
        sum += user_input;
    }
    
    printf("Average is %g", sum/array_length);
}

int main()
{

    float grades[2];

    int grades_length = sizeof(grades)/sizeof(float);

    arrays(grades,grades_length);

    return 0;
    
}

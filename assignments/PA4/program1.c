// Daniel Sandoval, XXXYYYZZZZ

#include <stdio.h>
#include <stdlib.h>


int main(void) {
    int user_array_length;


    printf("Please enter size of the array: ");
    scanf("%d",&user_array_length);

    int* user_array = malloc(user_array_length * sizeof(int));

    //now running an O(n) parallel run to scan the input and find both the minimum and the maximum
    printf("Please enter the elements in the array: ");
    scanf("%d", &user_array[0]);
    int maximum_candidate = user_array[0];
    int minimum_candidate = user_array[0];

    for (int i = 1; i < user_array_length; i++) {
        scanf("%d", &user_array[i]);
        if (user_array[i] > maximum_candidate) {
            maximum_candidate = user_array[i];
        } else if (user_array[i] < minimum_candidate) {
            minimum_candidate = user_array[i];
        }
    };

    printf("Maximum element = %d\n", maximum_candidate);
    printf("Minimum element = %d\n", minimum_candidate);

    free(user_array);
    return 0;
}

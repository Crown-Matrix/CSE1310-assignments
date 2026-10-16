// Daniel Sandoval, 1002360364

#include <stdio.h>
#include <stdlib.h>


int main(void) {
    int user_array_length;
    
    printf("Please enter size of the array: ");
    scanf("%d",&user_array_length);
    
    int* user_array = malloc(user_array_length * sizeof(int));
    
    //now running an O(n) parallel run to scan the input and count the parities
    printf("Please enter the elements in the array: ");
    int odd_count = 0;
    
    for (int i = 0; i < user_array_length; i++) {
        scanf("%d", &user_array[i]);
        odd_count += user_array[i] & 1; //branchless 2's complement compatible way of checking for odd integers
    };

    int even_count = user_array_length - odd_count;

    printf("Total number of odd elements = %d\n", odd_count);
    printf("Total number of even elements = %d\n", even_count);
    
    
    free(user_array);
    return 0;
}

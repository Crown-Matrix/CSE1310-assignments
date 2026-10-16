// Daniel Sandoval, 1002360364

#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 100


int main(void) {

    char str1[MAX_LENGTH];
    char str2[MAX_LENGTH];

    printf("Please enter the first string: ");  
    scanf("%s", str1);

    printf("Please enter the second string: ");
    scanf("%s", str2);

    int str_diff = strcmp(str1,str2);

    if (str_diff == 0) {
        printf("Both strings are equal.\n");
    } else if (str_diff < 0) {
        printf("First string is lexicographically smaller than second.\n");
    } else {
        printf("Second string is lexicographically smaller than first.\n");
    }

    return 0;
}

// Daniel Sandoval, 1002360364

#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 100


int isVowel(char letter) {
    // A, E, I, O, U (case insensitive)
    if (letter == 'A') return 1;
    if (letter == 'a') return 1;
    if (letter == 'E') return 1;
    if (letter == 'e') return 1;
    if (letter == 'I') return 1;
    if (letter == 'i') return 1;
    if (letter == 'O') return 1;
    if (letter == 'o') return 1;
    if (letter == 'U') return 1;
    if (letter == 'u') return 1;
    return 0;
}


int main(void) {
    char user_input[MAX_LENGTH];

    printf("Please enter a string: ");
    scanf("%s",user_input); //if multiple strings are inserted via space, only the first before the first space will be considered

    const int input_length = strlen(user_input);
    int vowel_count = 0;

    for (int i = 0; i < input_length; i++) {
        vowel_count += isVowel(user_input[i]);
    }


    int consonant_count = input_length - vowel_count;


    printf("Total number of vowel = %d\n",vowel_count);
    printf("Total number of consonant = %d\n", consonant_count);
    
    return 0;
}

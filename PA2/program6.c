// Daniel Sandoval, 1002360364
#include <stdio.h>

int main ( void ) {

    int test_score;
    int quiz_score;
    int assignment_score;

    
    printf("Please enter your class test score (0-100) : ");
    scanf("%d", &test_score);
    printf("Please enter your benchmark quiz (0-100) : ");
    scanf("%d", &quiz_score);
    printf("Please enter your assignment (0-100) : ");
    scanf("%d", &assignment_score);

    /*
    
    assignments = 30%
    tests = 40%
    quizzes = 30%

    final grade = (assignments + quizzes) * 0.3 + (tests) * 0.4
    */

    int final_grade = ((assignment_score + quiz_score) * 0.3) + (test_score * 0.4); //integer declaration is gonna truncate the decimal part, which is what the example output seemed to want

    char letter_grade;

    if (final_grade >= 90 && final_grade <= 100) {
        letter_grade = 'A';
    } else if (final_grade >= 80) {
        letter_grade = 'B';
    } else if (final_grade >= 70) {
        letter_grade = 'C';
    } else if (final_grade >= 60) {
        letter_grade = 'D';
    } else if (final_grade >= 50) {
        letter_grade = 'E';
    } else {
        letter_grade = 'F';
    }

    printf("Final Score = %d\n", final_grade);
    printf("Letter grade = %c\n", letter_grade);

}
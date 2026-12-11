#include <stdio.h>

Int main(void) {
    Int score;
    Printf(“Enter your score: “);
    Scanf(“%d”, &score);

    If (score >= 90 && score <= 100) {
        Printf(“Your grade is: A\n”);
    } else if (score >= 80 && score <= 89) {
        Printf(“Your grade is: B\n”);
    } else if (score >= 70 && score <= 79) {
        Printf(“Your grade is: C\n”);
    } else if (score >= 60 && score <= 69) {
        Printf(“Your grade is: D\n”);
    } else if (score >= 0 && score < 60) {
        Printf(“Your grade is: F\n”);
    } else {
        Printf(“Invalid score.\n”);
    }

    Return 0;
}

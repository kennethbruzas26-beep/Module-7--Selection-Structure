#include <stdio.h>

Int main(void) {
    Int year;
    Printf(“Enter a year: “);
    Scanf(“%d”, &year);

    If ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        Printf(“%d IS a leap year.\n”, year);
    } else {
        Printf(“%d is NOT a leap year.\n”, year);
    }

    Return 0;
}


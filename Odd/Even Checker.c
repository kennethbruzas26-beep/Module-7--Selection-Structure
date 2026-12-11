#include <stdio.h>

Int main(void) {
    Int num;
    Printf(“Enter a number: “);
    Scanf(“%d”, &num);

    If (num % 2 == 0) {
        Printf(“%d is EVEN.\n”, num);
    } else {
        Printf(“%d is ODD.\n”, num);
    }

    Return 0;
}

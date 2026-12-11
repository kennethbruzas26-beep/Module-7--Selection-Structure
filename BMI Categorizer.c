#include <stdio.h>

Int main(void) {
    Float weight, height, bmi;

    Printf(“Enter weight (kg): “);
    Scanf(“%f”, &weight);
    Printf(“Enter height (m): “);
    Scanf(“%f”, &height);

    Bmi = weight / (height * height);
    Printf(“BMI: %.2f\n”, bmi);

    If (bmi < 18.5f) {
        Printf(“Category: Underweight\n”);
    } else if (bmi < 25.0f) {
        Printf(“Category: Normal\n”);
    } else if (bmi < 30.0f) {
        Printf(“Category: Overweight\n”);
    } else {
        Printf(“Category: Obese\n”);
    }

    Return 0;
}

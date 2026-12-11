
#include <stdio.h>

Int main(void) {
    Char travelClass;
    Float baggageWeight, baseFare = 0.0f, allowance = 0.0f, excessFee = 0.0f, totalFare = 0.0f;

    Printf(“Enter travel class (E-conomy / B-usiness): “);
    Scanf(“ %c”, &travelClass);

    Switch (travelClass) {
        Case ‘E’:
        Case ‘e’:
            baseFare = 2500.00f;
            allowance = 20.0f;
            break;
        case ‘B’:
        case ‘b’:
            baseFare = 6500.00f;
            allowance = 30.0f;
            break;
        default:
            printf(“Error: Invalid travel class. Please enter E or B.\n”);
            return 0;
    }

    Printf(“Enter baggage weight (kg): “);
    Scanf(“%f”, &baggageWeight);

    If (baggageWeight > allowance) {
        excessFee = (baggageWeight – allowance) * 150.00f;
    } else {
        excessFee = 0.00f;
    }

    totalFare = baseFare + excessFee;

    printf(“\n----- BOARDING SUMMARY -----\n”);
    if (travelClass == ‘E’ || travelClass == ‘e’) {
        printf(“Travel Class: Economy\n”);
    } else {
        Printf(“Travel Class: Business\n”);
    }
    Printf(“Base Fare: PHP %.2f\n”, baseFare);
    Printf(“Baggage Weight: %.1f kg (Allowance: %.0f kg)\n”, baggageWeight, allowance);
    Printf(“Excess Baggage Fee: PHP %.2f\n”, excessFee);
    Printf(“Total Fare: PHP %.2f\n”, totalFare);
    Printf(“----------------------------\n”);

    Return 0;
}




#include <stdio.h>

// Function Prototypes
float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main(void) {
    char travelClass;
    float baggageWeight;
    float baseFare, excessFee;

    printf("Enter travel class (E - Economy / B - Business): ");
    scanf(" %c", &travelClass);

    // Convert lowercase input to uppercase
    if (travelClass == 'e') {
        travelClass = 'E';
    } else if (travelClass == 'b') {
        travelClass = 'B';
    }

    if (travelClass != 'E' && travelClass != 'B') {
        printf("Invalid travel class. Please enter E or B.\n");
        return 1;
    }

    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);

    // Call the required functions
    baseFare = calculateFare(travelClass);
    excessFee = checkBaggage(travelClass, baggageWeight);

    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}

// Function to calculate the fare
float calculateFare(char travelClass) {
    float baseFare;

    if (travelClass == 'E') {
        baseFare = 2500.00;
    } else {
        baseFare = 6500.00;
    }

    return baseFare;
}

// Function to calculate the excess baggage fee
float checkBaggage(char travelClass, float baggageWeight) {
    int allowance;
    float excessFee;

    if (travelClass == 'E') {
        allowance = 20;
    } else {
        allowance = 40;
    }

    if (baggageWeight > allowance) {
        excessFee = (baggageWeight - allowance) * 150.00;
    } else {
        excessFee = 0;
    }

    return excessFee;
}

// Function to print the boarding summary
void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee) {
    int allowance;
    float totalFare;

    if (travelClass == 'E') {
        allowance = 20;
    } else {
        allowance = 40;
    }

    totalFare = baseFare + excessFee;

    printf("\nBOARDING SUMMARY\n");

    if (travelClass == 'E') {
        printf("Travel Class: Economy\n");
    } else {
        printf("Travel Class: Business\n");
    }

    printf("Base Fare: PHP %.2f\n", baseFare);
    printf("Baggage Weight: %.1f kg (Allowance: %d kg)\n",
           baggageWeight, allowance);
    printf("Excess Baggage Fee: PHP %.2f\n", excessFee);
    printf("Total Fare: PHP %.2f\n", totalFare);

}


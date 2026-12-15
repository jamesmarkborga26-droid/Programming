
#include <stdio.h>

// Example baggage rules: replace with Module 7 values
#define ECONOMY_LIMIT 20.0
#define BUSINESS_LIMIT 30.0
#define EXCESS_FEE_PER_KG 500.0

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee);

int main() {
    char travelClass;
    float baggageWeight;
    float baseFare, excessFee;

    printf("AIRPLANE SEAT BOOKING\n");

    printf("Enter travel class (E = Economy, B = Business): ");
    scanf(" %c", &travelClass);

    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);

    if (baggageWeight < 0) {
        printf("Invalid baggage weight.\n");
        return 1;
    }

    if (travelClass != 'E' && travelClass != 'e' &&
        travelClass != 'B' && travelClass != 'b') {
        printf("Invalid travel class.\n");
        return 1;
    }

    baseFare = calculateFare(travelClass);
    excessFee = checkBaggage(travelClass, baggageWeight);

    printTicket(travelClass, baggageWeight,
                baseFare, excessFee);

    return 0;
}

float calculateFare(char travelClass) {
    if (travelClass == 'E' || travelClass == 'e') {
        return 2500.00;
    }
    else {
        return 6500.00;
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    float allowance;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = ECONOMY_LIMIT;
    }
    else {
        allowance = BUSINESS_LIMIT;
    }

    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * EXCESS_FEE_PER_KG;
    }

    return 0;
}

void printTicket(char travelClass, float baggageWeight,
                 float baseFare, float excessFee) {
    float totalFare = baseFare + excessFee;

    printf("\n===== BOARDING SUMMARY =====\n");

    if (travelClass == 'E' || travelClass == 'e') {
        printf("Travel Class: Economy\n");
    }
    else {
        printf("Travel Class: Business\n");
    }

    printf("Baggage Weight: %.2f kg\n", baggageWeight);
    printf("Base Fare: %.2f\n", baseFare);
    printf("Excess Baggage Fee: %.2f\n", excessFee);
    printf("Total Fare: %.2f\n", totalFare);

    printf("============================\n");
}

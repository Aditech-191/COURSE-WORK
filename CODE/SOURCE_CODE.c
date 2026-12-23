#include <stdio.h>

int main()
{

    // 1. Fixed prices and deduction rates
    const int GRADE1_PRICE = 600;
    const int GRADE2_PRICE = 450;
    const int GRADE3_PRICE = 300;

    const int WET_ALLOWANCE = 10;
    const int WET_DEDUCTION = 200;

    // 2. Declare input variables
    int grade;
    int totalWeight;

    int wetWeight;

    // Program banner
    printf("TEA LEAF BUYING C PROGRAM\n");
    printf("Client: Tea Leaf Buying Company\n");
    printf("Group: Group 35\n");

    // 3. Collect user input
    printf("Enter leaf quality grade (1, 2 or 3): ");
    if (scanf("%d", &grade) != 1)
    {
        printf("Invalid input: ERROR: Use value between 1-3.\n");
        return 1;
    }

    printf("Enter total weight of tea leaves (kg): ");
    if (scanf("%d", &totalWeight) != 1)
    {
        printf("Invalid input: ERROR: Use numbers for total tea leaf weight.\n");
        return 1;
    }

    printf("Enter weight of the wet leaves (kg): ");
    if (scanf("%d", &wetWeight) != 1)
    {
        printf("Invalid input: ERROR: Use numbers for wet leaf weight.\n");
        return 1;
    }

    // 4. Validate leaf quality grade
    if (grade < 1 || grade > 3)
    {
        printf("Invalid input: Leaf quality grade must be 1, 2 or 3.\n");
        return 1;
    }

    // 5. Validate total leaf weight
    if (totalWeight < 1 || totalWeight > 5000)
    {
        printf("Invalid input: Total leaf weight must be between 1 and 5000 kg.\n");
        return 1;
    }

    // 6. Validate wet leaf weight
    if (wetWeight < 0 || wetWeight > 5000 || wetWeight > totalWeight)
    {
        printf("Invalid input: Wet leaf weight must be between 0 and 5000kg and can't exceed total weight.\n");
        return 1;
    }

    // 7. Determine price per kilogram
    int pricePerKg;

    if (grade == 1)
    {
        pricePerKg = GRADE1_PRICE;
    }
    else if (grade == 2)
    {
        pricePerKg = GRADE2_PRICE;
    }
    else
    {
        pricePerKg = GRADE3_PRICE;
    }

    // 8. Calculate total value of tea leaves
    int leafValue = totalWeight * pricePerKg;

    // 9. Calculate the excess wet leaf weight
    int excessWetWeight = 0;

    if (wetWeight > WET_ALLOWANCE)
    {
        excessWetWeight = wetWeight - WET_ALLOWANCE;
    }

    // 10. Calculate wet leaf deduction
    int deduction = excessWetWeight * WET_DEDUCTION;

    // 11. Calculate final amount payable
    int amountPayable = leafValue - deduction;

    // 12. Display Payment receipt
    printf("\n------------ TEA LEAF BUYING RECEIPT ------------\n");

    printf("Leaf Quality Grade: %d\n", grade);
    printf("Total Leaf Weight: %d kg\n", totalWeight);
    printf("Wet Leaf Weight: %d kg\n", wetWeight);
    printf("Price Per Kg: \t\tUGX %d\n", pricePerKg);
    printf("Total Leaf Value:\tUGX %d\n", leafValue);
    printf("Excess Wet Leaf Weight:\t%d kg\n", excessWetWeight);
    printf("Wet Leaf Deduction:\tUGX %d\n", deduction);

    printf("------------------------------------------------------\n");
    printf("FINAL AMOUNT PAYABLE: UGX %d\n", amountPayable);
    printf("======================================================\n");

    return 0;
}
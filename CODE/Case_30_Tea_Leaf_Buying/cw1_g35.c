#include <stdio.h>

int main() {

    // 1. Fixed prices and deduction rates
    const int GRADE1_PRICE = 600;
    const int GRADE2_PRICE = 450;
    const int GRADE3_PRICE = 300;

    // 2. Declare input variables
    int grade;
    int totalWeight;

    // 3. Collect user input
    printf("Enter leaf quality grade (1, 2 or 3): ");
    scanf("%d", &grade);

    printf("Enter total weight of tea leaves (kg): ");
    scanf("%d", &totalWeight);

    // 4. Validate leaf quality grade
    if (grade < 1 || grade > 3) {
        printf("Invalid input: Leaf quality grade must be 1, 2 or 3.\n");
        return 1;
    }

    // 5. Validate total leaf weight
    if (totalWeight < 1 || totalWeight > 5000) {
        printf("Invalid input: Total leaf weight must be between 1 and 5000 kg.\n");
        return 1;
    }

    // 7. Determine price per kilogram
    int pricePerKg;

    if (grade == 1) {
        pricePerKg = GRADE1_PRICE;
    }
    else if (grade == 2) {
        pricePerKg = GRADE2_PRICE;
    }
    else {
        pricePerKg = GRADE3_PRICE;
    }

    // 8. Calculate total value of tea leaves
    int leafValue = totalWeight * pricePerKg;

    return 0;
}
#include <stdio.h>

int main() {
    int choice;
    float num1, num2, result;

    while (1) {
        // Display menu
        printf("\n===== SIMPLE CALCULATOR =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 5) {   // Exit
            printf("Exiting calculator... Goodbye!\n");
            break;
        }

        // Take input
        printf("Enter two numbers: ");
        scanf("%f %f", &num1, &num2);

        // Perform operation
        switch (choice) {
            case 1:
                result = num1 + num2;
                printf("Result = %.2f\n", result);
                break;
            case 2:
                result = num1 - num2;
                printf("Result = %.2f\n", result);
                break;
            case 3:
                result = num1 * num2;
                printf("Result = %.2f\n", result);
                break;
            case 4:
                if (num2 == 0) {
                    printf("Error! Cannot divide by zero.\n");
                } else {
                    result = num1 / num2;
                    printf("Result = %.2f\n", result);
                }
                break;
            default:
                printf("Invalid choice! Please select from 1 to 5.\n");
        }
    }

    return 0;
}
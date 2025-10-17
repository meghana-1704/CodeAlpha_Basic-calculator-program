#include <stdio.h>

int main(void) {
    double num1, num2, result;
    int choice;

    printf("Basic Calculator\n");
    printf("================\n");
    printf("Select operation:\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("Enter your choice (1-4): ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input for choice.\n");
        return 1;
    }

    printf("Enter first number: ");
    if (scanf("%lf", &num1) != 1) {
        printf("Invalid input for number.\n");
        return 1;
    }

    printf("Enter second number: ");
    if (scanf("%lf", &num2) != 1) {
        printf("Invalid input for number.\n");
        return 1;
    }

    switch (choice) {
        case 1:
            result = num1 + num2;
            printf("%.6g + %.6g = %.6g\n", num1, num2, result);
            break;
        case 2:
            result = num1 - num2;
            printf("%.6g - %.6g = %.6g\n", num1, num2, result);
            break;
        case 3:
            result = num1 * num2;
            printf("%.6g * %.6g = %.6g\n", num1, num2, result);
            break;
        case 4:
            if (num2 == 0.0) {
                printf("Error: Division by zero is not allowed.\n");
            } else {
                result = num1 / num2;
                printf("%.6g / %.6g = %.6g\n", num1, num2, result);
            }
            break;
        default:
            printf("Invalid choice. Please run the program again and choose 1-4.\n");
            break;
    }

    return 0;
}
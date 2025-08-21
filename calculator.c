#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    double num1, num2;
    char operator;
    char choice;

    do {
        printf("\n===========================\n");
        printf("    Simple C Calculator\n");
        printf("===========================\n");

        printf("Enter first number: ");
        while (scanf("%lf", &num1) != 1) {
            printf("Invalid input! Enter a valid number: ");
            while (getchar() != '\n');
        }

        printf("Enter second number: ");
        while (scanf("%lf", &num2) != 1) {
            printf("Invalid input! Enter a valid number: ");
            while (getchar() != '\n');
        }

        printf("Enter an operator (+, -, *, /, %%, ^): ");
        scanf(" %c", &operator);

        switch (operator) {
            case '+':
                printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, num1 + num2);
                break;
            case '-':
                printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, num1 - num2);
                break;
            case '*':
                printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, num1 * num2);
                break;
            case '/':
                if (num2 != 0) {
                    printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, num1 / num2);
                } else {
                    printf("Error: Division by zero is not allowed!\n");
                }
                break;
            case '%':
                if ((int)num2 != 0) {
                    printf("Result: %d %% %d = %d\n", (int)num1, (int)num2, (int)num1 % (int)num2);
                } else {
                    printf("Error: Division by zero is not allowed!\n");
                }
                break;
            case '^':
                printf("Result: %.2lf ^ %.2lf = %.2lf\n", num1, num2, pow(num1, num2));
                break;
            default:
                printf("Error: Invalid operator!\n");
        }

        printf("\nDo you want to perform another calculation? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("Thank you for using the calculator!\n");

    return 0;
}

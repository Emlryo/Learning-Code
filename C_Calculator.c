#include <stdio.h>
#include <math.h>

int main(void)
{
    char choice;
    char goAgain;
    double num1, num2;

    do {
        printf("\n----------------------------\n");
        printf("         C Calculator       \n");
        printf("----------------------------\n");
        printf("Addition = A\n");
        printf("Subtraction = S\n");
        printf("Multiplication = M\n");
        printf("Exponentiation = E\n");
        printf("Division = D\n");
        printf("Remainder = R\n");
        printf("Exit = X\n");
        printf("Please select a choice: ");
        scanf(" %c", &choice);

        if (choice == 'A' || choice == 'a') {
            printf("Enter your first number: ");
            scanf("%lf", &num1);
            printf("Enter your second number: ");
            scanf("%lf", &num2);
            printf("Result: %lf\n", num1 + num2);
        }
        else if (choice == 'S' || choice == 's') {
            printf("Enter your first number: ");
            scanf("%lf", &num1);
            printf("Enter your second number: ");
            scanf("%lf", &num2);
            printf("Result: %lf\n", num1 - num2);
        }
        else if (choice == 'M' || choice == 'm') {
            printf("Enter your first number: ");
            scanf("%lf", &num1);
            printf("Enter your second number: ");
            scanf("%lf", &num2);
            printf("Result: %lf\n", num1 * num2);
        }
        else if (choice == 'D' || choice == 'd') {
            printf("Enter your first number: ");
            scanf("%lf", &num1);
            printf("Enter your second number: ");
            scanf("%lf", &num2);
            if (num2 != 0) {
                printf("Result: %lf\n", num1 / num2);
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
        }
        else if (choice == 'E' || choice == 'e') {
            printf("Enter your first number: ");
            scanf("%lf", &num1);
            printf("Enter your second number: ");
            scanf("%lf", &num2);
            if (num2 != 0) {
                printf("Result: %lf\n", pow(num1, num2));
            } else {
                printf("Error: Exponentiation with zero is not allowed.\n");
            }
        }
        else if (choice == 'R' || choice == 'r') {
            printf("Enter your first number: ");
            scanf("%lf", &num1);
            printf("Enter your second number: ");
            scanf("%lf", &num2); 
            if (num2 != 0) {
                printf("Result: %lf\n", fmod(num1, num2));
            } 
            else {
                printf("Error: Division by zero is not allowed.\n");
            }
        }
        else if (choice == 'X' || choice == 'x') {
            printf("Exiting the calculator. Goodbye!\n");
            return 0;
        }
        else {
            printf("Invalid choice. Please try again.\n");
        }

        printf("Do you want to go again? (Y/N): ");
        scanf(" %c", &goAgain);

    } while (goAgain == 'Y' || goAgain == 'y');

    printf("Exiting the calculator. Goodbye!\n");
return 0;
}
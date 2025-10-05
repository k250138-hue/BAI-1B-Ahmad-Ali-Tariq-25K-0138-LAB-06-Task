#include <stdio.h>

int main() {
    int num1, num2, choice;
    int result = 0;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    printf("\nChoose an operation:\n");
    printf("1. Multiplication\n");
    printf("2. Division\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);
    if (choice == 1) {
        int a = num1, b = num2;
        int negative = 0;
        result = 0;
        if (a < 0) {
            a = -a;
            negative = !negative;
        }
        if (b < 0) {
            b = -b;
            negative = !negative;
        }
        for (int i = 1; i <= b; i++) {
            result += a;
        }

        if (negative)
            result = -result;

        printf("\nResult of multiplication = %d\n", result);
    }
    else if (choice == 2) {
        int a = num1, b = num2;
        int quotient = 0, negative = 0;

        if (b == 0) {
            printf("\nError! Division by zero is not allowed.\n");
            return 0;
        }

        if (a < 0) {
            a = -a;
            negative = !negative;
        }
        if (b < 0) {
            b = -b;
            negative = !negative;
        }
        while (a >= b) {
            a -= b;
            quotient++;
        }

        if (negative)
            quotient = -quotient;

        printf("\nResult of division = %d (Remainder = %d)\n", quotient, a);
    }
    else {
        printf("\nInvalid choice!\n");
    }

    return 0;
}


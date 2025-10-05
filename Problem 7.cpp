#include <stdio.h>

int main() {
    int n, i;
    long long fact;
    char choice;

    do {
        printf("Enter a positive integer: ");
        scanf("%d", &n);

        fact = 1;
        for (i = 1; i <= n; i++) {
            fact *= i;
        }

        printf("Factorial of %d = %lld\n", n, fact);

        printf("Do you want to calculate another factorial? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("Program ended.\n");

    return 0;
}


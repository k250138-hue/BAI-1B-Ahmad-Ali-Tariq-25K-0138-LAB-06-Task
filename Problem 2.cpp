#include <stdio.h>

int main() {
    int num, first, last, sum, temp;

    printf("Enter any number: ");
    scanf("%d", &num);

    temp = num;
    last = temp % 10;

    for (; temp >= 10; temp = temp / 10) {
    }

    first = temp;
    sum = first + last;

    printf("First digit = %d\n", first);
    printf("Last digit = %d\n", last);
    printf("Sum of first and last digit = %d\n", sum);

    return 0;
}


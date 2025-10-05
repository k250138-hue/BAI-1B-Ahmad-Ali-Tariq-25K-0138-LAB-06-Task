#include <stdio.h>

int main() {
    int num, i;

    printf("Enter 10 integers:\n");

    for (i = 1; i <= 10; i++) {
        scanf("%d", &num);

        if (num % 7 == 0)
            printf("%d is divisible by 7\n", num);
    }

    return 0;
}


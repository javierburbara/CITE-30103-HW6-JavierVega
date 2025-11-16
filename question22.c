#include <stdio.h>

int main(void) {
    int n;
    int reversed = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    int original = n;

    while (n > 0) {
        int digit = n % 10;           /* last digit */
        reversed = reversed * 10 + digit;
        n = n / 10;                   /* remove last digit */
    }

    printf("Original number: %d\n", original);
    printf("Reversed number: %d\n", reversed);

    return 0;
}


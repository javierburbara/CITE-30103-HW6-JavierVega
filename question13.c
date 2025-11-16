#include <stdio.h>

int main(void) {
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n % 2 == 0 && n % 3 == 0 && n % 7 != 0) {
        printf("Divisible by 2 and 3 but NOT 7.\n");
    } else {
        printf("Condition not satisfied.\n");
    }

    return 0;
}


#include <stdio.h>

int main(void) {
    int n;

    printf("Enter number: ");
    /* Bug fix: pass the address of n using & */
    scanf("%d", &n);
    printf("You entered %d\n", n);

    return 0;
}

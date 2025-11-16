#include <stdio.h>

int main(void) {
    int rows;
    int i, j, k;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        /* print spaces */
        for (j = 1; j <= rows - i; j++) {
            printf(" ");
        }
        /* print stars with space to match pattern */
        for (k = 1; k <= i; k++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}


#include <stdio.h>

int main(void) {
    int i;
    int count = 0;

    for (i = 1; i <= 50; i++) {
        if (i == 40) {
            break;                 /* stop completely at 40 */
        }

        if (i % 5 == 0) {
            continue;              /* skip multiples of 5 */
        }

        printf("%d ", i);
        count++;
    }

    printf("\nNumbers displayed: %d\n", count);

    return 0;
}


#include <stdio.h>

int main(void) {
	    int a = 5, b = 10;
	        /* Bug fix: force floating-point division using 2.0 instead of 2 */
	    float avg = (a + b) / 2.0f;

	    printf("Average = %.2f\n", avg);  // should print 7.50
            return 0;
}
						     

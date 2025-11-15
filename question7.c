#include <stdio.h>

/* Using #define for symbolic constant */
#define PI 3.141592653589793

int main(void) {
	    /* Using const for constant variable */
    const double PI_CONST = 3.141592653589793;

    double radius;
    double area_define, circ_define;
    double area_const, circ_const;

   printf("Enter radius of circle: ");
   scanf("%lf", &radius);

    /* Using #define PI */
   area_define = PI * radius * radius;
   circ_define = 2 * PI * radius;
   /* Using const PI_CONST */
   area_const = PI_CONST * radius * radius;
   circ_const = 2 * PI_CONST * radius;
    printf("Using #define PI:\n");
    printf("Area = %.2f\n", area_define);
    printf("Circumference = %.2f\n", circ_define);
    printf("Using const PI_CONST:\n");
  printf("Area = %.2f\n", area_const);
    printf("Circumference = %.2f\n", circ_const);

    return 0;
}

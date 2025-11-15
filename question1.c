/* question1.c
 *Documentation: Program to calculate the area and perimeter of a rectangle.
 */

#include <stdio.h>

int main(void) {
	/* Definition section: variable declarations */
    double length, width;
    double area, perimeter;

    /* Input section */
    printf("Enter length of rectangle: ");
    scanf("%lf", &length);

    printf("Enter width of rectangle: ");
    scanf("%lf", &width);

    /* Processing section */
    area = length * width;
    perimeter = 2 * (length + width);

    /* Output section */
    printf("Area = %.2f\n", area);
    printf("Perimeter = %.2f\n", perimeter);

     /* End of main */
    return 0;
}

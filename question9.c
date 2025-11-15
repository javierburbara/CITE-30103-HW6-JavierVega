#include <stdio.h>

int main(void) {
	    int a, b;
    int int_result;
    float float_result;

    printf("Enter two integers (a b): ");
    scanf("%d %d", &a, &b);

   /* Integer division */
    int_result = a / b;

   /* Implicit casting: a is promoted to float automatically */
   float_result = a / (float)b;  // explicit cast on b
								
   printf("Integer division: %d / %d = %d\n", a, b, int_result);
   printf("Floating division (explicit cast): %d / %d = %.2f\n", a, b, float_result);
   /* Implicit cast example: */	
   float implicit = a / 2.0f;  // 2.0f is float, so a is converted to float
   printf("Implicit cast example: %d / 2.0 = %.2f\n", a, implicit);

   return 0;
  }

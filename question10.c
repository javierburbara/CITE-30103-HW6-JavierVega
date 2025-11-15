#include <stdio.h>

int main(void) {
	    char c = 'A';
	        int i = 10;
		    long int li = 100L;
		        float f = 3.14f;
			    double d = 3.1415926535;

			        printf("Size of char      = %zu bytes\n", sizeof(c));
				    printf("Size of int       = %zu bytes\n", sizeof(i));
				        printf("Size of long int  = %zu bytes\n", sizeof(li));
					    printf("Size of float     = %zu bytes\n", sizeof(f));
					        printf("Size of double    = %zu bytes\n", sizeof(d));

						    return 0;
}


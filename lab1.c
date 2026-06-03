
#include <stdio.h>

int main(void) {
    /*
        TABLE
        Expression      My Prediction
        -----------------------------
        7/2             |       3
        7.0/2           |       3.5
        7/2.0           |       3.5
        (double)7 / 2	|	    3.5
        (double)(7 / 2)	|	    3.0
        7 % 2		    |       1
        -7 / 2		    |       -2
        -7 %2           |       -1
        */

        printf("%d\n", 7/2);
        printf("%.6f\n", 7.0/2);
        printf("%.6f\n", 7/2.0);
        printf("%.6f\n", (double)7 / 2);
        printf("%.6f\n", (double)(7 / 2));
        printf("%d\n", 7 % 2);
        printf("%d\n", -7 / 2);
        printf("%d\n", -7 %2);

        return 0;
}
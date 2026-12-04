// use of most imp math functions
#include <stdio.h>
#include <math.h>

int main() {

    double x, y;

    printf("Enter first number: ");
    scanf("%lf", &x); //10.3

    printf("Enter second number: ");
    scanf("%lf", &y); //4.5

    printf("\n===== MATH FUNCTIONS =====\n");

    // 1. Cube Root
    printf("Cube Root of x: %.2lf\n", cbrt(x));

    // 2. Ceiling
    printf("Ceiling of x: %.2lf\n", ceil(x));

    // 3. Power of 2
    printf("2 raised to x: %.2lf\n", exp2(x));

    // 4. Absolute Value
    printf("Absolute value of x: %.2lf\n", fabs(x));

    // 5. Positive Difference
    printf("Positive difference: %.2lf\n", fdim(x, y));

    // 6. Floor
    printf("Floor of x: %.2lf\n", floor(x));

    // 7. Maximum
    printf("Maximum value: %.2lf\n", fmax(x, y));

    // 8. Minimum
    printf("Minimum value: %.2lf\n", fmin(x, y));

    // 9. Floating Point Remainder
    if (y != 0) {
        printf("Remainder: %.2lf\n", fmod(x, y));
    } else {
        printf("Remainder: Undefined (division by zero)\n");
    }

    // 10. Hypotenuse
    printf("Hypotenuse: %.2lf\n", hypot(x, y));

    // 11. Round
    printf("Rounded value of x: %.2lf\n", round(x));

    return 0;
}

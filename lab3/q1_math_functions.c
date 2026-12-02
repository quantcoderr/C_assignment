#include <stdio.h>
#include <math.h>

int main()
{
    double x;
    double angle_rad;

    printf("Enter a number: ");
    scanf("%lf", &x);

    // sin and cos take radians, so convert degrees first
    angle_rad = x * 3.14159265 / 180;

    printf("sin(%.2f degrees) = %.4f\n", x, sin(angle_rad));
    printf("cos(%.2f degrees) = %.4f\n", x, cos(angle_rad));
    printf("tan(%.2f degrees) = %.4f\n", x, tan(angle_rad));

    if (x > 0) {
        printf("log(%.2f) = %.4f\n", x, log(x));
        printf("log10(%.2f) = %.4f\n", x, log10(x));
        printf("sqrt(%.2f) = %.4f\n", x, sqrt(x));
    } else {
        printf("log and sqrt need a positive number\n");
    }

    printf("%.2f raised to 3 = %.2f\n", x, pow(x, 3));
    printf("abs value = %.2f\n", fabs(x));
    printf("ceil = %.0f, floor = %.0f\n", ceil(x), floor(x));

    return 0;
}

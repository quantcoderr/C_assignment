#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c;
    float d, root1, root2;

    printf("Enter a, b and c of ax^2 + bx + c = 0: ");
    scanf("%f %f %f", &a, &b, &c);

    d = b * b - 4 * a * c;   // discriminant

    root1 = (-b + sqrt(d)) / (2 * a);
    root2 = (-b - sqrt(d)) / (2 * a);

    printf("Discriminant = %.2f\n", d);
    printf("Root 1 = %.2f\n", root1);
    printf("Root 2 = %.2f\n", root2);

    return 0;
}

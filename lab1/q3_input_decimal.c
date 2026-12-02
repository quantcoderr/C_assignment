#include <stdio.h>

int main()
{
    float num;

    printf("Enter a decimal number: ");
    scanf("%f", &num);

    printf("You entered: %f\n", num);
    printf("Rounded to 2 places: %.2f\n", num);
    return 0;
}

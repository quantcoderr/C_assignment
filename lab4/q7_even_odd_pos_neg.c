#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    // (i) using if-else
    if (n % 2 == 0)
        printf("%d is even\n", n);
    else
        printf("%d is odd\n", n);

    if (n < 0)
        printf("%d is negative\n", n);
    else if (n > 0)
        printf("%d is positive\n", n);
    else
        printf("%d is zero\n", n);

    // (ii) using ternary operator
    printf("\nUsing ternary operator:\n");
    (n % 2 == 0) ? printf("Even\n") : printf("Odd\n");
    (n < 0) ? printf("Negative\n") : printf("Positive (or zero)\n");

    return 0;
}

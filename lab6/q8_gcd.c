#include <stdio.h>

int main()
{
    int a, b, temp;
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    x = a;
    y = b;

    // euclid's method
    while (y != 0) {
        temp = y;
        y = x % y;
        x = temp;
    }

    printf("GCD of %d and %d = %d\n", a, b, x);
    return 0;
}

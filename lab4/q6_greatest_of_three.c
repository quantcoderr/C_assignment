#include <stdio.h>

int main()
{
    int a, b, c, big;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    // (a) using if-else
    if (a >= b && a >= c)
        big = a;
    else if (b >= a && b >= c)
        big = b;
    else
        big = c;
    printf("Greatest (if-else) = %d\n", big);

    // (b) using ternary operator
    big = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Greatest (ternary) = %d\n", big);

    return 0;
}

#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    // left shift by 1 multiplies by 2, right shift by 1 divides by 2
    printf("%d << 1 = %d\n", n, n << 1);
    printf("%d << 2 = %d\n", n, n << 2);
    printf("%d >> 1 = %d\n", n, n >> 1);
    printf("%d >> 2 = %d\n", n, n >> 2);

    return 0;
}

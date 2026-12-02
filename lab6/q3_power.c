#include <stdio.h>

int main()
{
    int x, n, i;
    long long result = 1;

    printf("Enter x and n (x raised to n): ");
    scanf("%d %d", &x, &n);

    i = 1;
    while (i <= n) {
        result = result * x;
        i++;
    }

    printf("%d raised to %d = %lld\n", x, n, result);
    return 0;
}

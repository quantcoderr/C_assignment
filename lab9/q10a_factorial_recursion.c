#include <stdio.h>

long long fact(int n);

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
        printf("Not defined for negative numbers\n");
    else
        printf("Factorial of %d = %lld\n", n, fact(n));

    return 0;
}

long long fact(int n)
{
    if (n == 0 || n == 1)       // base case
        return 1;
    return n * fact(n - 1);
}

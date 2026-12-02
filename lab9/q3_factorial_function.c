#include <stdio.h>

long long factorial(int n);

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
        printf("Factorial of a negative number is not defined\n");
    else
        printf("Factorial of %d = %lld\n", n, factorial(n));

    return 0;
}

long long factorial(int n)
{
    long long f = 1;
    int i;

    for (i = 1; i <= n; i++) {
        f = f * i;
    }
    return f;
}

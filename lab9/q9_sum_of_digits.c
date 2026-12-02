#include <stdio.h>

int sumOfDigits(int n);

int main()
{
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    if (n < 0)
        n = -n;     // ignore the sign

    printf("Sum of digits = %d\n", sumOfDigits(n));

    return 0;
}

int sumOfDigits(int n)
{
    int sum = 0;

    while (n > 0) {
        sum = sum + n % 10;
        n = n / 10;
    }
    return sum;
}

#include <stdio.h>

int isPrime(int n);

int main()
{
    int n, count = 0, num = 2;

    printf("How many prime numbers do you want? ");
    scanf("%d", &n);

    printf("First %d prime numbers: ", n);

    while (count < n) {
        if (isPrime(num)) {
            printf("%d ", num);
            count++;
        }
        num++;
    }
    printf("\n");

    return 0;
}

int isPrime(int n)
{
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

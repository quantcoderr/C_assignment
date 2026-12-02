#include <stdio.h>

void fibonacci(int n);

int main()
{
    int n;

    printf("How many terms? ");
    scanf("%d", &n);

    fibonacci(n);

    return 0;
}

void fibonacci(int n)
{
    int a = 0, b = 1, next, i;

    printf("Fibonacci series: ");
    for (i = 1; i <= n; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
}

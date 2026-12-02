#include <stdio.h>

int main()
{
    int a, b;
    float result;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (b == 0) {
        printf("Cannot divide by zero\n");
        return 0;
    }

    printf("Without type casting: %d\n", a / b);

    result = (float)a / b;
    printf("With type casting: %.2f\n", result);

    return 0;
}

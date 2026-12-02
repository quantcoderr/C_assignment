#include <stdio.h>

void swapWithTemp(int *a, int *b);
void swapWithoutTemp(int *a, int *b);

int main()
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before swap: x = %d, y = %d\n", x, y);

    swapWithTemp(&x, &y);
    printf("After swap with temp: x = %d, y = %d\n", x, y);

    swapWithoutTemp(&x, &y);
    printf("After swapping back without temp: x = %d, y = %d\n", x, y);

    return 0;
}

// addresses are passed so the original values change
void swapWithTemp(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

void swapWithoutTemp(int *a, int *b)
{
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}

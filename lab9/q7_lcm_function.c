#include <stdio.h>

int hcf(int a, int b);
int lcm(int a, int b);

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("LCM of %d and %d = %d\n", a, b, lcm(a, b));

    return 0;
}

int hcf(int a, int b)
{
    int temp;

    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// lcm * hcf = a * b
int lcm(int a, int b)
{
    return (a * b) / hcf(a, b);
}

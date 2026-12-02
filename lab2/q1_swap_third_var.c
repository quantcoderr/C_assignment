#include <stdio.h>

int main()
{
    int c, d, temp;

    printf("Enter c and d: ");
    scanf("%d %d", &c, &d);

    printf("Before swapping: c = %d, d = %d\n", c, d);

    temp = c;
    c = d;
    d = temp;

    printf("After swapping: c = %d, d = %d\n", c, d);
    return 0;
}

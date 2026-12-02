#include <stdio.h>

int main()
{
    int num, rev = 0;
    int d1, d2, d3, d4, d5;

    printf("Enter a 5 digit number: ");
    scanf("%d", &num);

    d1 = num % 10;           // last digit
    d2 = (num / 10) % 10;
    d3 = (num / 100) % 10;
    d4 = (num / 1000) % 10;
    d5 = num / 10000;        // first digit

    rev = d1 * 10000 + d2 * 1000 + d3 * 100 + d4 * 10 + d5;

    printf("Reversed number = %d\n", rev);
    return 0;
}

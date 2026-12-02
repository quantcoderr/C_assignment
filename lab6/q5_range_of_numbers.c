#include <stdio.h>

int main()
{
    int n, i, num;
    int smallest, largest;

    printf("How many numbers will you enter? ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &num);

    smallest = num;
    largest = num;

    for (i = 2; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if (num < smallest)
            smallest = num;
        if (num > largest)
            largest = num;
    }

    printf("Smallest = %d\n", smallest);
    printf("Largest = %d\n", largest);
    printf("Range = %d\n", largest - smallest);

    return 0;
}

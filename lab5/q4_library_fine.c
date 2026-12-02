#include <stdio.h>

int main()
{
    int days;
    float fine;

    printf("Enter number of days late: ");
    scanf("%d", &days);

    if (days <= 0) {
        printf("No fine, book returned on time\n");
    }
    else if (days <= 5) {
        fine = 0.50;
        printf("Fine = Rs %.2f\n", fine);
    }
    else if (days <= 10) {
        fine = 1;
        printf("Fine = Rs %.2f\n", fine);
    }
    else if (days <= 30) {
        fine = 5;
        printf("Fine = Rs %.2f\n", fine);
    }
    else {
        printf("Membership cancelled (returned after 30 days)\n");
    }

    return 0;
}

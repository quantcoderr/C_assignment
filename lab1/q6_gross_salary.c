#include <stdio.h>

int main()
{
    float basic, da, ta, gross_salary;

    printf("Enter basic salary: ");
    scanf("%f", &basic);

    da = 0.10 * basic;   // da is 10% of basic
    ta = 0.12 * basic;   // ta is 12% of basic

    gross_salary = basic + da + ta;

    printf("DA = %.2f\n", da);
    printf("TA = %.2f\n", ta);
    printf("Gross salary = %.2f\n", gross_salary);

    return 0;
}

#include <stdio.h>

int main()
{
    float hardness, carbon, tensile;
    int c1, c2, c3;     // 1 if the condition is met, else 0
    int grade;

    printf("Enter hardness, carbon content and tensile strength: ");
    scanf("%f %f %f", &hardness, &carbon, &tensile);

    c1 = (hardness > 50);
    c2 = (carbon < 0.7);
    c3 = (tensile > 5600);

    if (c1 && c2 && c3)
        grade = 10;
    else if (c1 && c2)
        grade = 9;
    else if (c2 && c3)
        grade = 8;
    else if (c1 && c3)
        grade = 7;
    else if (c1 || c2 || c3)
        grade = 6;
    else
        grade = 5;

    printf("Grade of steel = %d\n", grade);
    return 0;
}

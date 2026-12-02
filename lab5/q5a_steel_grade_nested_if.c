#include <stdio.h>

int main()
{
    float hardness, carbon, tensile;
    int grade;

    printf("Enter hardness, carbon content and tensile strength: ");
    scanf("%f %f %f", &hardness, &carbon, &tensile);

    if (hardness > 50) {
        if (carbon < 0.7) {
            if (tensile > 5600)
                grade = 10;      // all three
            else
                grade = 9;       // 1 and 2
        }
        else {
            if (tensile > 5600)
                grade = 7;       // 1 and 3
            else
                grade = 6;       // only 1
        }
    }
    else {
        if (carbon < 0.7) {
            if (tensile > 5600)
                grade = 8;       // 2 and 3
            else
                grade = 6;       // only 2
        }
        else {
            if (tensile > 5600)
                grade = 6;       // only 3
            else
                grade = 5;       // none
        }
    }

    printf("Grade of steel = %d\n", grade);
    return 0;
}

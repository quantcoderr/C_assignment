#include <stdio.h>

// function prototypes
void greet();
int square(int n);
float average(float a, float b);
char grade(int marks);

int main()
{
    int num = 7;
    float avg;
    char g;

    greet();                         // function call, nothing returned

    printf("Square of %d = %d\n", num, square(num));

    avg = average(8.5, 9.5);
    printf("Average = %.2f\n", avg);

    g = grade(82);
    printf("Grade for 82 marks = %c\n", g);

    return 0;
}

// function definitions
void greet()
{
    printf("Hello from a void function\n");
}

int square(int n)
{
    return n * n;
}

float average(float a, float b)
{
    return (a + b) / 2;
}

char grade(int marks)
{
    if (marks >= 90)
        return 'A';
    else if (marks >= 75)
        return 'B';
    else if (marks >= 50)
        return 'C';
    else
        return 'F';
}

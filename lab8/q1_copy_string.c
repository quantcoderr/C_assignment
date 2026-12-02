#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100], s2[100], s3[100];
    int i;

    printf("Enter a string: ");
    gets(s1);

    // with string handling function
    strcpy(s2, s1);
    printf("Copy using strcpy: %s\n", s2);

    // without using any function
    i = 0;
    while (s1[i] != '\0') {
        s3[i] = s1[i];
        i++;
    }
    s3[i] = '\0';

    printf("Copy without strcpy: %s\n", s3);

    return 0;
}

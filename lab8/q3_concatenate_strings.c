#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100], s2[100];
    char result[200];
    int i, j;

    printf("Enter first string: ");
    gets(s1);
    printf("Enter second string: ");
    gets(s2);

    // using strcat (this changes s1 so I copy it first)
    strcpy(result, s1);
    strcat(result, s2);
    printf("Using strcat: %s\n", result);

    // without strcat
    i = 0;
    while (s1[i] != '\0') {
        result[i] = s1[i];
        i++;
    }

    j = 0;
    while (s2[j] != '\0') {
        result[i] = s2[j];
        i++;
        j++;
    }
    result[i] = '\0';

    printf("Without strcat: %s\n", result);

    return 0;
}

#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100], s2[100];
    int i = 0, same = 1;

    printf("Enter first string: ");
    gets(s1);
    printf("Enter second string: ");
    gets(s2);

    // using strcmp
    if (strcmp(s1, s2) == 0)
        printf("strcmp says: strings are equal\n");
    else
        printf("strcmp says: strings are not equal\n");

    // without strcmp
    while (s1[i] != '\0' || s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            same = 0;
            break;
        }
        i++;
    }

    if (same == 1)
        printf("Manual check: strings are equal\n");
    else
        printf("Manual check: strings are not equal\n");

    return 0;
}

#include <stdio.h>

int main()
{
    char word[] = "UNIVERSITY";
    int i, j;

    // upper half: 2, 4, 6, 8, 10 letters
    for (i = 2; i <= 10; i = i + 2) {
        for (j = 0; j < i; j++) {
            printf("%c ", word[j]);
        }
        printf("\n");
    }

    // lower half: 8, 6, 4, 2 letters
    for (i = 8; i >= 2; i = i - 2) {
        for (j = 0; j < i; j++) {
            printf("%c ", word[j]);
        }
        printf("\n");
    }

    return 0;
}

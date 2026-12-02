#include <stdio.h>

int main()
{
    int arr[50], n, i, key;
    int found = 0;

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("%d found at position %d\n", key, i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0)
        printf("%d is not present in the array\n", key);

    return 0;
}

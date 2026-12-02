#include <stdio.h>

int main()
{
    int arr[50], n, i, j, key;
    int found = 0;

    printf("How many elements? ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to delete: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            found = 1;
            // shift everything after it one step to the left
            for (j = i; j < n - 1; j++) {
                arr[j] = arr[j + 1];
            }
            n--;
            break;      // deletes only the first occurrence
        }
    }

    if (found == 0) {
        printf("%d not found in the array\n", key);
    }
    else {
        printf("Array after deletion: ");
        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    return 0;
}

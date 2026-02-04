#include <stdio.h>
#include <stdlib.h>

int main() {
    int n1, n2, i;

    // Step 1: Read initial size
    printf("Enter initial size of array (n1): ");
    scanf("%d", &n1);

    // Allocate memory for n1 integers
    int *arr = (int *)malloc(n1 * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Step 2: Read n1 values
    printf("Enter %d elements:\n", n1);
    for (i = 0; i < n1; i++) {
        scanf("%d", &arr[i]);
    }

    // Step 3: Read additional size
    printf("Enter additional size to expand (n2): ");
    scanf("%d", &n2);

    // Reallocate memory for n1 + n2 integers
    int *temp = (int *)realloc(arr, (n1 + n2) * sizeof(int));

    if (temp == NULL) {
        printf("Memory reallocation failed!\n");
        free(arr);
        return 1;
    }

    arr = temp; // Update pointer after successful realloc

    // Step 4: Read new n2 values
    printf("Enter %d more elements:\n", n2);
    for (i = n1; i < n1 + n2; i++) {
        scanf("%d", &arr[i]);
    }

    // Step 5: Print all elements
    printf("\nArray elements after expansion:\n");
    for (i = 0; i < n1 + n2; i++) {
        printf("%d ", arr[i]);
    }

    // Free allocated memory
    free(arr);

    return 0;
}

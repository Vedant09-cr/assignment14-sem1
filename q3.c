#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int *arr = (int *)calloc(n, sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("\nValues immediately after calloc() allocation:\n");
    for (int i = 0; i < n; i++)
    {
        printf("arr[%d] = %d (address: %p)\n", i, *(arr + i), (void *)(arr + i));
    }

    printf("\nExplanation of calloc() Zero-Initialization:\n");
    printf("Unlike malloc() which leaves allocated memory uninitialized containing garbage values,\n");
    printf("calloc() initializes all allocated bits to zero, ensuring all elements start at 0.\n");

    free(arr);
    arr = NULL;

    return 0;
}

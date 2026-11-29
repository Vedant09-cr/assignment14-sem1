#include <stdio.h>
#include <stdlib.h>

void allocate_and_init(int **p, int n)
{
    *p = (int *)malloc(n * sizeof(int));

    if (*p == NULL)
    {
        printf("Memory allocation failed inside allocate_and_init().\n");
        return;
    }

    for (int i = 0; i < n; i++)
    {
        *(*p + i) = (i + 1) * 10;
    }
}

int main()
{
    int n;
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int *arr = NULL;

    allocate_and_init(&arr, n);

    if (arr == NULL)
    {
        return 1;
    }

    printf("\nArray allocated via double pointer and displayed in main():\n");
    for (int i = 0; i < n; i++)
    {
        printf("Element %d: %d (at %p)\n", i, *(arr + i), (void *)(arr + i));
    }

    free(arr);
    arr = NULL;

    return 0;
}

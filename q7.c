#include <stdio.h>
#include <stdlib.h>

int *create_array(int n)
{
    int *arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed in create_array().\n");
        return NULL;
    }

    printf("Enter %d elements in create_array(): ", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", arr + i);
    }

    return arr;
}

int main()
{
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int *ptr = create_array(n);

    if (ptr == NULL)
    {
        return 1;
    }

    printf("\nArray elements received in main(): ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", *(ptr + i));
    }
    printf("\n");
    printf("Memory address of returned array: %p\n", (void *)ptr);

    free(ptr);
    ptr = NULL;

    return 0;
}

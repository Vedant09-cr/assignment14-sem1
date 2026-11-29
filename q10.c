#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n1;
    printf("Enter initial size of array: ");
    scanf("%d", &n1);

    int *arr = (int *)malloc(n1 * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d integers: ", n1);
    for (int i = 0; i < n1; i++)
    {
        scanf("%d", arr + i);
    }

    printf("\nInitial array (%p): ", (void *)arr);
    for (int i = 0; i < n1; i++)
    {
        printf("%d ", *(arr + i));
    }
    printf("\n");

    int n2;
    printf("\nEnter additional number of elements to expand: ");
    scanf("%d", &n2);

    int total = n1 + n2;
    int *temp = (int *)realloc(arr, total * sizeof(int));

    if (temp == NULL)
    {
        printf("Memory reallocation failed.\n");
        free(arr);
        arr = NULL;
        return 1;
    }
    arr = temp;

    printf("Enter %d additional integers: ", n2);
    for (int i = n1; i < total; i++)
    {
        scanf("%d", arr + i);
    }

    printf("\nComplete expanded array (%p): ", (void *)arr);
    for (int i = 0; i < total; i++)
    {
        printf("%d ", *(arr + i));
    }
    printf("\n");

    free(arr);
    arr = NULL;

    return 0;
}

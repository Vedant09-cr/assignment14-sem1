#include <stdio.h>
#include <stdlib.h>

int main()
{
    int old_size = 3;
    int new_size = 5;

    int *old_arr = (int *)calloc(old_size, sizeof(int));

    if (old_arr == NULL)
    {
        printf("Memory allocation failed for initial array.\n");
        return 1;
    }

    printf("Enter %d integers for initial array: ", old_size);
    for (int i = 0; i < old_size; i++)
    {
        scanf("%d", old_arr + i);
    }

    printf("Initial array elements: ");
    for (int i = 0; i < old_size; i++)
    {
        printf("%d ", *(old_arr + i));
    }
    printf("\n\n");

    int *new_arr = (int *)calloc(new_size, sizeof(int));

    if (new_arr == NULL)
    {
        printf("Memory allocation failed for expanded array.\n");
        free(old_arr);
        old_arr = NULL;
        return 1;
    }

    for (int i = 0; i < old_size; i++)
    {
        *(new_arr + i) = *(old_arr + i);
    }

    printf("Enter 2 additional integers: ");
    for (int i = old_size; i < new_size; i++)
    {
        scanf("%d", new_arr + i);
    }

    printf("Expanded array (%d elements): ", new_size);
    for (int i = 0; i < new_size; i++)
    {
        printf("%d ", *(new_arr + i));
    }
    printf("\n");

    free(old_arr);
    old_arr = NULL;

    free(new_arr);
    new_arr = NULL;

    return 0;
}

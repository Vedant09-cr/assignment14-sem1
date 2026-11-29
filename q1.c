#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr = (int *)malloc(sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter an integer: ");
    scanf("%d", ptr);

    printf("Value stored at dynamically allocated memory: %d\n", *ptr);
    printf("Memory address allocated: %p\n", (void *)ptr);

    free(ptr);
    ptr = NULL;

    return 0;
}

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int rows, cols;
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int **matrix = (int **)malloc(rows * sizeof(int *));

    if (matrix == NULL)
    {
        printf("Memory allocation failed for rows.\n");
        return 1;
    }

    for (int i = 0; i < rows; i++)
    {
        *(matrix + i) = (int *)malloc(cols * sizeof(int));
        if (*(matrix + i) == NULL)
        {
            printf("Memory allocation failed for row %d.\n", i);
            for (int k = 0; k < i; k++)
            {
                free(*(matrix + k));
            }
            free(matrix);
            return 1;
        }
    }

    printf("Enter elements of %d x %d matrix:\n", rows, cols);
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            scanf("%d", *(matrix + i) + j);
        }
    }

    printf("\nDynamically Allocated Matrix:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%4d ", *(*(matrix + i) + j));
        }
        printf("\n");
    }

    for (int i = 0; i < rows; i++)
    {
        free(*(matrix + i));
        *(matrix + i) = NULL;
    }
    free(matrix);
    matrix = NULL;

    return 0;
}

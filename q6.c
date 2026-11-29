#include <stdio.h>
#include <stdlib.h>

struct Student
{
    int roll_no;
    char name[50];
    float marks;
};

int main()
{
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student *students = (struct Student *)malloc(n * sizeof(struct Student));

    if (students == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d%*c", &((students + i)->roll_no));

        printf("Name: ");
        scanf("%[^\n]", (students + i)->name);

        printf("Marks: ");
        scanf("%f", &((students + i)->marks));
    }

    printf("\n%-12s %-20s %-10s\n", "Roll No", "Name", "Marks");
    printf("--------------------------------------------\n");
    for (int i = 0; i < n; i++)
    {
        printf("%-12d %-20s %-10.2f\n", (students + i)->roll_no, (students + i)->name, (students + i)->marks);
    }
    printf("--------------------------------------------\n");

    int topper_idx = 0;
    for (int i = 1; i < n; i++)
    {
        if ((students + i)->marks > (students + topper_idx)->marks)
        {
            topper_idx = i;
        }
    }

    printf("\nStudent with highest marks:\n");
    printf("Name: %s, Roll No: %d, Marks: %.2f\n",
           (students + topper_idx)->name,
           (students + topper_idx)->roll_no,
           (students + topper_idx)->marks);

    free(students);
    students = NULL;

    return 0;
}

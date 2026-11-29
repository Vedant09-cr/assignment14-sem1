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
    struct Student *s = (struct Student *)malloc(sizeof(struct Student));

    if (s == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter roll number: ");
    scanf("%d%*c", &(s->roll_no));

    printf("Enter student name: ");
    scanf("%[^\n]", s->name);

    printf("Enter marks: ");
    scanf("%f", &(s->marks));

    printf("\n=== Student Details ===\n");
    printf("Roll Number : %d\n", s->roll_no);
    printf("Name        : %s\n", s->name);
    printf("Marks       : %.2f\n", s->marks);

    free(s);
    s = NULL;

    return 0;
}

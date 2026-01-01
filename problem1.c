// Define a struct Student with id (int) and cgpa (float). Create one variable, assign values, and print them.
#include <stdio.h>
struct student
{
    int id;
    float cgpa;
};

int main()
{
    struct student student1;
    {
        student1.id = 252400080;
        student1.cgpa = 3.99;
    };
    struct student student2;
    {
        student2.id = 24000660;
        student2.cgpa = 3.35;
    };
    printf("Student Details:\n");
    printf("Student ID: %d\n", student1.id);
    printf("Student CGPA: %.2f\n", student1.cgpa);
    printf("Student ID: %d\n", student2.id);
    printf("Student CGPA: %.2f\n", student2.cgpa);

    return 0;
}
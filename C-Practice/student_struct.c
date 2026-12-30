#include<stdio.h>

struct student 
{
    int roll;
    char name[50];
    float marks;
};
int main()
{
    struct student s1;
    printf("Enter roll number: ");
    scanf("%d", &s1.roll);
    printf("Enter Name: ");
    fgets(s1.name, sizeof(s1.name), stdin);
    printf("Enter marks in percentage (0-100):");
    scanf("%f", &s1.marks);
    printf("\n****Result declared****\n");
    printf("Roll Number: %d\n", s1.roll);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);
    if(s1.marks >= 40)
    {
        printf("Result: Pass\n");
    }
    else
    {
        printf("Result: Fail\n");
    }
    return 0;

}
#include<stdio.h>
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int a, b;
    printf("Enter your first number: ");
    scanf("%d", &a);
    printf("Enter your second number: ");
    scanf("%d", &b);
    swap (&a, &b);
    printf("After swap: \n");
    printf("The value of first number is %d.\n", a);
    printf("The value of second number is %d.\n", b);
    return 0;
}
#include<stdio.h>
void input(int a, int *ptr)
{
    for(int i=0; i<a; i++)
    {
        printf("Enter element for position %d: ", i+1);
        scanf("%d", ptr+i);
    }
}
void reverse(int a, int *ptr)
{
    int *first = ptr;
    int *last = ptr+a-1;
    while(first < last)
    {
        int temp = *first;
        *first = *last;
        *last = temp;
        first++;
        last--;
    }
}
void display(int a, int *ptr)
{
    for(int i=0; i<a; i++)
    {
        printf("%d", *(ptr+i));
        if(i < a-1)
        {
            printf(", ");
        }
        else
        {
            printf(".");
        }
    }
}
int main()
{
    int n, ar[100];
    printf("Enter total number of elements in the array (1 to 100): ");
    scanf("%d", &n);
    if(n<1 || n>100)
    {
        printf("Invalid size for array.\n");
        return 1;
    }
    input(n, ar);
    printf("All elements of the given array in normal order are:\n");
    display(n, ar);
    printf("\n");
    reverse(n, ar);
    printf("All elements of the given array in reverse order are:\n");
    display(n, ar);
    return 0;
}
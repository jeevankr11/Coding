#include<stdio.h>
void input(int a, int *ptr)
{
    for(int i=0; i<a; i++)
    {
        printf("Enter element for position %d: ", i+1);
        scanf("%d", ptr+i);
    }
}
int *search(int a, int *ptr, int target)
{
    for(int i=0; i<a; i++)
    {
        if (target == *(ptr+i))
        {
            return ptr+i;
        }
    }
    return NULL;
}
int main()
{
    int n, ar[100], t;
    printf("Enter total number of elements for the array (1 to 100): ");
    scanf("%d", &n);
    if(n < 1 || n > 100)
    {
        printf("Invalid size for the array.\n");
        return 1;
    }
    input(n, ar);
    printf("Enter element for searching in the array: ");
    scanf("%d", &t);
    int *found = search(n, ar, t);
    if(found == NULL)
    {
        printf("Your given input %d is not in the array.\n", t);
    }
    else
    {
        int pos = (int)(found - ar)+1;
        printf("Your given input %d is at position %d in the array.\n", t, pos);
    }

    return 0;
}
#include<stdio.h>

int main()
{
    int i, j;
    int size;
    printf("Enter the size of array: ");
    scanf("%d", &size);
    int arr[size];
    for(i=0; i<size; i++)
    {
        printf("Enter a number:");
        scanf("%d", &j);
        arr[i]=j;
    }
    for(i=0; i<size; i++)
    {
        printf("arr[%d] = %d\n", i, arr[i]);
    }

    return 0;
}
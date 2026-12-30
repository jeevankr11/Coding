#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n, sum=0;
    printf("Enter total number of element for array (>=1): ");
    scanf("%d", &n);
    if(n < 1)
    {
        printf("Invalid size of array.\n");
        return 1;
    }
    int *ptr = (int *)malloc(n*sizeof(int));
    if(ptr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }
    for(int i=0; i<n; i++)
    {
        printf("Enter element for position %d: ", i+1);
        scanf("%d", &ptr[i]);
    }
    for(int i=0; i<n; i++)
    {
        sum += ptr[i];
    }
    printf("%d", sizeof(ptr));
    free(ptr);
    ptr = NULL;
    float avg = (float)sum/n;
    printf("\nThe sum of all elements of given array is %d.\n", sum);
    printf("The average of all elements of given array is %g.\n", avg);
    printf("%d", sizeof(ptr));
    return 0;

}
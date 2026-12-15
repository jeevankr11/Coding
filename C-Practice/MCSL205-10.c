#include<stdio.h>
#include<limits.h>
int main()
{
    int n, large=INT_MIN, large1=INT_MIN, small=INT_MAX;
    printf("Enter the number of elemet for array (less tan 100): ");
    scanf("%d", &n);
    if (n > 100 || n <= 0)
    {
        printf ("Invalid Array.\n");
        return 0;
    }
    int arr[n];
    for (int i=0; i<n; i++)
    {
        printf("Enter element for %d position: ", i+1);
        scanf("%d", &arr[i]);
    }
    for (int i=0; i<n; i++)
    {
        if(large < arr[i])
        {
            large = arr[i];
        }
    }
    for (int i=0; i<n; i++)
    {
        if(large1 < arr[i] && large > arr[i])
        {
            large1 = arr[i];
        }
    }
    for (int i=0; i<n; i++)
    {
        if(small > arr[i])
        {
            small = arr[i];
        }
    }
    if (large1 == INT_MIN)
    {
        printf("The second largest element doesn't available for given array.");
    }
    else
    {
        printf("The second largest element of given array is %d.", large1);
    }
    printf("\nThe smallest element of given array is %d.", small);
    return 0;
}
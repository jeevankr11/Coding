#include<stdio.h>
int main()
{
    int n;
    printf("Enter the number of element for array (less than 100): ");
    scanf("%d", &n);
    if(n>100 || n<=0)
    {
        printf("Invalid Array.");
        return 0;
    }
    int arr[n];
    
    for(int i=0; i<n; i++)
    {
        printf("Enter the element for %d position: ", i+1);
        scanf("%d", &arr[i]);
    }
    int large = arr[0];
    for(int i=0; i<n; i++)
    {
        if(large < arr[i])
        {
            large = arr[i];
        }
    }
    printf("The largest element for given array is %d. ", large);

    return 0;
}
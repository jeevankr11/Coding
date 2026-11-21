#include<stdio.h>
int main()
{
    int n, odd[100], even[100], j=0, k=0;
    printf("Enter the number of element for array (less than 100): ");
    scanf("%d", &n);
    if(n > 100 || n <= 0)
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
    for(int i=0; i<n; i++)
    {
        if(arr[i]%2 == 0)
        {
            even[j] = arr[i];
            j++;
        }
        else
        {
            odd[k] = arr[i];
            k++;
        }
    }
    printf("The all even numbers for given array are : ");
    for(int i=0; i<j; i++)
    {
        if(i < j-1)
        {
        printf("%d, ", even[i]);
        }
        else
        printf("%d.", even[i]);
    }
    printf("\nThe all odd numbers for given array are : ");
    for(int i=0; i<k; i++)
    {
        if(i < k-1)
        {
        printf("%d, ", odd[i]);
        }
        else
        printf("%d.", odd[i]);
    }
    return 0;
}
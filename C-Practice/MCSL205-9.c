#include <stdio.h>
int main()
{
    int sum=0, n;
    float avg;
    printf("Enter the number of elements for array (less than 100): ");
    scanf("%d", &n);
    int arr[n];
    if (n <= 0)
    {
        printf("There is no element in given array.");
        return 0;
    }
    if (n > 100)
    {
        printf("You have exceeded the limit of array.");
        return 0;
    }
    for (int i=0; i<n; i++)
    {
        printf("Enter element for %d position: ", i+1);
        scanf("%d", &arr[i]);
    }
    for (int j=0; j<n; j++)
    {
        sum += arr[j];
    }
    printf("The sum of all element for given array is %d ", sum);
    avg = (float)sum/n;
    printf("\nThe average of all elemets for given array is %g ", avg);
    return 0;
}
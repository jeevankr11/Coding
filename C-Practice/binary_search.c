#include<stdio.h>
int main()
{
    int ar1[100], n, key, low, mid, high, pos=-1;
    printf("Enter the size of list/array(1 to 100): ");
    scanf("%d", &n);
    if (n<=0 || n>100)
    {
        printf("Your size of list is not in range.\n");
        return 0;
    }
    printf("Enter all element in ascending order: \n");
    for (int i=0; i<n; i++)
    {
        printf("Enter element for position %d : ", i+1);
        scanf("%d", &ar1[i]);
    }
    printf("Enter element you want to search : ");
    scanf("%d", &key);
    low=0;
    high=n-1;
    pos=-1;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(ar1[mid] == key)
        {
            pos=mid;
            break;
        }
        else if (ar1[mid]< key)
        {
            low=mid+1;
        }
        else
        {
            high=mid-1;
        }
    }
    if(pos != -1)
    {
        printf("Your element %d is found at position %d.\n", key, pos+1);
    }
    else
    {
        printf("Element not found.\n");
    }

    return 0;
}
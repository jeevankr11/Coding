#include<stdio.h>
#include<stdlib.h>
void input(int *arr, int a)
{
    static int i=0;
    while(i<a)
    {
        printf("Enter element for position %d: ", i+1);
        scanf("%d", arr+i);
        i++;
    }
}
void print(int *arr, int a)
{
    int i=0;
    while(i<a)
    {
        printf("Element for position %d is %d.\n", i+1, *(arr+i));
        i++;
    }
}
long long sum(int *arr, int a)
{
    long long temp=0;
    for(int i=0; i<a; i++)
    {
        temp += *(arr+i);
    }
    return temp;
}
int main()
{
    int n, select, m;
    printf("Enter number of elements for the array (>=1): ");
    scanf("%d", &n);
    if(n < 1)
    {
        printf("Invalid size of array.\n");
        return 1;
    }
    int *ptr = (int *)calloc(n, sizeof(int));
    if(ptr == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("\nDefault value : \n");
    print(ptr, n);
    printf("\nEnter value for the array: \n");
    input(ptr, n);
    printf("Do you want to add extra elemet (press 0 for No, 1 for Yes) :");
    scanf("%d", &select);
    if(select != 1 && select != 0)
    {
        printf("Invalid input.\n");
        free(ptr);
        return 1;
    }
    else if (select == 0)
    {
        printf("\nThe value of given array is: \n");
        print(ptr, n);
        long long total = sum(ptr, n);
        printf("\nThe sum of all element of array is %lld.\n", total);
    }
    else
    {
        printf("Enter the number of elements you want to increase (>=1): ");
        scanf("%d", &m);
        if(m < 1)
        {
            printf("Invalid input for increasing of elemets.\n");
            free(ptr);
            return 1;
        }
        else
        {
            int *temp = (int *)realloc(ptr, (n+m)*sizeof(int));
            if(temp == NULL)
            {
                printf("Memory allocation failed.\n");
                free(ptr);
                return 1;
            }
            ptr = temp;
            printf("\nEnter new elements in the array at following position: \n");
            input(ptr, n+m);
            printf("\nThe value of given array is: \n");
            print(ptr, n+m);
            long long total = sum(ptr, n+m);
            printf("\nThe sum of all element of array is %lld.\n", total);
        }
    }
    free(ptr);
    ptr = NULL;
    return 0;
}
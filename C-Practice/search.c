#include<stdio.h>
int main()
{
    int ar1[100], num, temp, temp1=-1, choice;
    printf("Enter the size of list/array (1 to 100): ");
    scanf("%d", &num);
    if (num<=0 || num>100)
    {
        printf("Your size of list is not in the range.\n");
        return 0;
    }
    for (int i=0; i<num; i++)
    {
        printf("Enter integer for position %d: ", i+1);
        scanf("%d", &ar1[i]);
    }
    printf("Enter the element you want to search: ");
    scanf("%d", &temp);
    printf("Press 1 for only first entry and 2 for all entries: ");
    scanf("%d", &choice);
    if (choice == 1)
    { 
        for (int i=0; i<num; i++)
        {
            if (ar1[i] == temp)
            {
                temp1 = i;
                break;
            }
        }
        if(temp1 == -1)
        {
            printf("No element found.\n");
        }
        else
            printf("%d is at position %d.\n", temp, temp1+1);
    }
    else if (choice == 2)
    {
        for (int i=0; i<num; i++)
        {
            if (ar1[i] == temp)
            {
                temp1 = i;
                printf("%d is at position %d.\n", temp, temp1+1);
            }
        }
        if(temp1 == -1)
        {
            printf("No element found.\n");
        }
    }
    else
    {
        printf("Invalid Input.\n");
    }
    return 0;
}
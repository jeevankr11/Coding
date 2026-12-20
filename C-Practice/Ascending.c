#include<stdio.h>

int main()
{
    int ar1[100], num;
    printf("How many number you want to enter (less than 100): ");
    scanf ("%d", &num);
    if (num<=0 || num>100)
    {
        printf("Your number of entry is not in the range: ");
        return 0;
    }
    for (int i=0; i<num; i++)
    {
        printf("Enter number for position %d: ", i+1);
        scanf("%d", &ar1[i]);
    }
    for (int i=0; i<num; i++)
    {
        for (int j=0; j<num-1; j++)
        {
            if(ar1[j] > ar1[j+1])
            {
                int temp  = ar1[j];
                ar1[j] = ar1[j+1];
                ar1[j+1] = temp;
            }
        }
    }
    printf("The ascending order is ");
    for (int i=0; i<num; i++)
    {
        printf("%d", ar1[i]);
        if (i<num-1)
        {
            printf(", ");
        }
        else if (i==num-1)
        {
            printf(".");
        }
    }

    return 0;
}
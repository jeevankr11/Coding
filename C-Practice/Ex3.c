#include<stdio.h>

int main()
{
    int a, num;
    printf("Enter a number: ");
    scanf("%d", &num);
    for (int i=0; i<num; i++)
    {
        for(int j=0; j<=i; j++)
        {
            printf("*");
        }
        printf("\n");
    }
    for(int i=num; i>0; i--)
    {
        for(int j=i; j>0; j--)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}

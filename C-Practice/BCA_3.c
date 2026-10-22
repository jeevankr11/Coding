#include <stdio.h>

int main()
{
    int a;
    printf("Enter year : ");
    scanf("%d", &a);
    if(a%4==0 && a%100!=0 || a%400==0)
    {
        printf("\n The year is a leap year");
    }
    else
    {
        printf("\n The year is not a leap year");
    }
    return 0;
}
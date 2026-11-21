#include<stdio.h>

int main()
{
    int num;
    printf("Enter a Number (Integer) : ");
    scanf("%d", &num);
    if(num % 2 == 0)
    printf("The number %d is an even number.", num);
    else
    printf("The number %d is an odd number", num);
    return 0;
}
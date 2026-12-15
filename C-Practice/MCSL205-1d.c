#include<stdio.h>

int main()
{
    int num;
    printf("Enter a Number (Integer) : ");
    scanf("%d", &num);
    if(num % 7 == 0)
    printf("The number %d is divisible by 7.", num);
    else
    printf("The number %d is not divisible by 7", num);
    return 0;
}
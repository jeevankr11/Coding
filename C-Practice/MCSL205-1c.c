#include<stdio.h>

int main()
{
    int num;
    printf("Enter any number (integer):");
    scanf("%d", &num);
    if(num > 0)
        printf("The number %d is a positive integer.", num);
    else if(num < 0)
        printf("The number %d is a negative integer.", num);
    else
        printf("You have entered zero means niether positive nor negative.");
    return 0;
}
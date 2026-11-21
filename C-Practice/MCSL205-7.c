#include<stdio.h>
int main()
{
    int num1, num2, sum1=0, sum2=0;
    printf("Enter first number to check: ");
    scanf("%d", &num1);
    printf("Enter second number to check: ");
    scanf("%d", &num2);
    if (num1 <=0 || num2 <=0)
    {
        printf("Please enter both positive integers.");
        return 0;
    }
    for(int i=1; i<num1; i++)
    {
        if (num1 % i == 0)
        sum1 += i;
    }
    for(int i=1; i<num2; i++)
    {
        if (num2 % i == 0)
        sum2 += i;
    }
    if (sum1 == num2 && sum2 == num1)
    printf("%d and %d are amicable numbers.", num1, num2);
    else
    printf("%d and %d are not amicable numbers.", num1, num2);

    return 0;
}
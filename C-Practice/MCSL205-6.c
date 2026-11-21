#include<stdio.h>
int main()
{
    int num, sum=0;
    printf("Enter the number to check: ");
    scanf("%d", &num);
    if(num > 0)
    {
    for(int i=1; i<num; i++)
    {
        if (num % i == 0)
        sum += i;
    }
    if (sum == num)
    printf("%d is a perfect number.", num);
    else
    printf("%d is not a perfect number.", num);
}
    else
    printf("You haven't enter positive number, please enter positive number.");
    return 0;
}
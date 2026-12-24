#include<stdio.h>
int sum_digit(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return (n % 10) + sum_digit(n/10);
}
int main()
{
    int n, sum;
    printf("Enter any number: ");
    scanf("%d", &n);
    if (n < 0)
    {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }
    sum= sum_digit(n);
    printf("Sum of all digit of %d is %d.\n", n, sum);
    return 0;
}
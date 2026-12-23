#include<stdio.h>
int sum(int n)
{
    if (n <=0 )
    {
        return 0;
    }
    return n + sum(n-1);
}
int main()
{
    int n;
    printf("Enter any natural number: ");
    scanf("%d", &n);
    if (n < 0)
    {
        printf("Invalid input.");
    }
    else
    {
        int total = sum(n);
        printf("The sum of all natural number till %d is %d.", n, total);
    }
    return 0;
}
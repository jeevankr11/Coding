#include<stdio.h>
int factorial (int n)
{
    int fact=1;
    for (int i=1; i<=n; i++)
    {
        fact *= i;
    }
    return fact;
}
int main()
{
    int n;
    printf("Enter any integer: ");
    scanf("%d", &n);
    if (n == 0 || n==1)
    {
        printf("Factorial of %d is 1.", n);
    }
    else if (n < 0)
    {
        printf("Factorial can not be determined for negative integers.");
    }
    else
    {
        int mul = factorial(n);
        printf("The factorial for %d is %d. ", n, mul);
    }
    

    return 0;

}
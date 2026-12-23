#include<stdio.h>
int factorial (int n)
{
    if (n==0 || n==1)
    {
        return 1;
    }
    return n * factorial(n-1);
}
int main()
{
    int n;
    printf("Enter any integer: ");
    scanf("%d", &n);
    if (n < 0)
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
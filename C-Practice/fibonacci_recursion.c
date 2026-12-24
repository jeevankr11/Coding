#include <stdio.h>
int fibonacci(int n)
{
    if (n <= 1)
    {
        return n;
    }
    return fibonacci(n-1) + fibonacci(n-2);
}
int main()
{
    int n;
    printf("Enter any number: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Invalid Input.\n");
        return 1;
    }
    else
    {
        printf("The fibonacci series for %d numbers is : ", n);
        for (int i=0; i<n; i++)
        {
            int fib = fibonacci(i);
            printf("%d", fib);
            if (i < n-1)
            {
                printf (", ");
            }
            else
            {
                printf(".");
            }
        }
    }
}
#include <stdio.h>
int main()
{
    int a;
    printf("Enter any positive number :");
    scanf("%d", &a);

    if (a % 5 == 0 && a % 10 != 0)
    {
        printf("The number is divisible by 5 but not by 10");
    }
    else if (a % 10 == 0)
    {
        printf("The number is divisible by 5 and 10 both");
    }
    else
    {
        printf("The number is neither divisible by 5 nor 10");
    }

    return 0;
}
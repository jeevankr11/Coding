#include<stdio.h>
long long power (int base, int exp)
{
    if (exp == 0)
    {
        return 1;
    }
    return base * power(base, exp-1);
}
int main()
{
    int a, b;
    long long ans;
    printf("Enter base number: ");
    scanf("%d", &a);
    printf("Enter non-negative exponent value: ");
    scanf("%d", &b);
    if (b < 0)
    {
        printf("Invalid input.\n");
        return 1;
    }
    ans = power(a, b);
    printf("The final result is %d.\n", ans);
    return 0;
}
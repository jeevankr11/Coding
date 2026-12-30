#include<stdio.h>
void calculate (int a, int b, int *sum, int *dif, long long *prod)
{
    *sum = a+b;
    *dif = a-b;
    *prod = (long long)a*b;
    printf("Sum is %d.\n", *sum);
    if (*dif < 0)
    {
        *dif = *dif *-1;
    }
    printf("Difference is %d.\n", *dif);
    printf("Product is %lld.\n", *prod);
}
int main()
{
    int fnum, snum, sum, dif;
    long long prod;
    printf("Enter first number : ");
    scanf("%d", &fnum);
    printf("Enter second number: ");
    scanf("%d", &snum);
    calculate (fnum, snum, &sum, &dif, &prod);
    return 0;
}
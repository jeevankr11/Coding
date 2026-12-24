#include<stdio.h>
int input()
{
    int n;
    printf("Enter any positive number: ");
    scanf("%d", &n);
    return n;    
}
int hcf(int a, int b)
{
    if (b==0)
    {
        return a;
    }
    else
    {
        return hcf( b, a % b);
    }
}
int main()
{
    int a, b;
    a= input();
    b= input();
    if(a<=0 || b<=0)
    {
        printf("Enter any positive integer only.\n");
        return 1;
    }
    int hcf1=hcf(a, b);
    printf("The hcf of %d and %d is %d.\n", a, b, hcf1);
    
    return 0;
}
#include<stdio.h>
int input()
{
    int n;
    printf("Enter any number: ");
    scanf("%d", &n);
    return n;    
}
int main()
{
    int a, b, min;
    a= input();
    b= input();
    if(a<=0 || b<=0)
    {
        printf("Enter any positive integer only.\n");
        return 1;
    }
    if (a > b)
    {
        min = b; 
    }
    else
    {
        min =a;
    }
    printf("%d", min);
    for(int i=min; i>=1; i--)
    {
        if(a%i==0 && b%i==0)
        {
            printf("The hcf of %d and %d is %d.", a, b, i);
            break;
        }
    }
    return 0;
}
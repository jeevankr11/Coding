#include<stdio.h>

int main()
{
    int a, sum=0;
    for(a= 1; a < 50; a++)
    {
        if(a % 2 != 0)
        sum= sum+a;
        
    }
    printf ("Sum of odd number between 1 and 50 is %d", sum);
return 0;
}
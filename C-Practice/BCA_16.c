#include<stdio.h>

int main()
{
    int i, a, b=0;
    for(int i=1; i<11 ;  i++)
    {
        printf("Enter the number (%d) :\n", i);
        
        scanf("%d", &a);

        if (a > b)
        {
        b = a;
        }
        printf ("The maximum number among your all input is %d", b);

        
    }
    

    return 0;

}
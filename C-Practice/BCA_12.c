#include<stdio.h>

int main()
{
    int i;
    for(int i=0; i<100 ; i++)
    {printf ("%d\n" , i);
        if (i == 10)
        {
            break;
        
        }
    }
    printf("Invalid input");

    return 0;
}
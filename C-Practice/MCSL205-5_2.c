#include<stdio.h>
int main()
{
    int div=10, rem  ;
    for(int i=0; i<=999; i++)
        {int dig=0;
        int num = i, num1 = i;
        while(num > 0)
        {
            num = num/div;
            dig++;
        }
    {if(i == 0)
    dig = 1;
    }
    int  sum=0;
    for (int k=0; k<dig; k++)
    {rem = num1 % 10;
        int pow=1;
    for (int j=0; j<dig; j++)
    {
        pow *= rem;
    }
    num1 = num1/div;    
    sum += pow;
    }
    if (sum == i)
    printf("%d is an Armstrong number.\n", i);
    }
    return 0;
}
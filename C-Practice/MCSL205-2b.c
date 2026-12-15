#include<stdio.h>
int main()
{
    int oct, dec=0, dig, fact=1, temp, sign=1;
    printf("Enter any octal number (with base of 8): ");
    if (scanf("%d", &oct) != 1)
    {
        printf("Invalid input.\n");
        return 0;
    }
    printf("The decimal value for octal %d is ", oct);
    if (oct < 0)
    {
        sign = -1;
        oct = -oct;
    }
    while(oct > 0)
    {
        if((oct % 10) <=7 )
        {
        dig = (oct % 10) * fact;

        fact *= 8;
        dec += dig;
        oct /= 10;
       }
        else
        {
            printf("an ERROR because you have not entered an octal number.\n");
        return 0;
        }
    }
    dec = dec * sign;    
    printf("%d", dec);
    return 0;
}
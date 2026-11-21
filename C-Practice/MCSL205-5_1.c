#include<stdio.h>
int main()
{
    int num, div=10, rem,  sum=0, dig=0;
    printf("Enter number between 0 and 999 to check: ");
    scanf("%d", &num);
    int num1 = num;
    int num2 = num;
    if (num >=0 && num <= 999)
    {while(num > 0)
    {
        rem= num % 10;
        num = num/div;
        dig++;
    }
    if(num1 == 0)
    dig = 1;
    for (int i=0; i<dig; i++)
    {rem = num2 % 10;
        int pow=1;
    
    for (int j=0; j<dig; j++)
    {
        pow *= rem;
    }
    num2 = num2/div;    
    sum += pow;
    }
    if (sum == num1)
    printf("%d is an Armstrong number.", num1);
    else
    printf("%d is not an Armstrong number.", num1);
}
else
printf("Your entered number is not between 0 and 999.");
    return 0;
}
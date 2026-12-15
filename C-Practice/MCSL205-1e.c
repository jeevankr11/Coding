#include<stdio.h>
int main()
{
    int num, sum=0;
    printf("Enter a five digit number: ");
    scanf("%d", &num);
    
    if(num >= 10000 && num <=99999)
    {
        printf("The sum of all digit of %d is", num);
        for(int a=0; a<5; a++)
    {
        sum += (num % 10);
        num = (num/10);
    }
    printf(" %d.", sum);
}
    else
    printf("You have not entered a five digit number.");
    return 0;
}
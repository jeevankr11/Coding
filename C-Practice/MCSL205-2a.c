#include<stdio.h>

int main()
{
    int dec, bin=0, rem, pow=1;
    printf("Enter a decimal number: ");
    scanf("%d", &dec);
    printf("The binary of number %d is ", dec);
    while(dec > 0)
    {
        rem = (dec % 2);
        dec /= 2;

        bin += rem*pow;
        pow *= 10;
    }
    

    printf("%d", bin);

    return 0;
}
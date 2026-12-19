#include <stdio.h>
void main()
{
    float x;

    printf("Enter value in farenhite: ");
    scanf("%f",&x);
    printf("The value of %g degree Fahrenheit is %g degree Celsius.", x, (x-32)*5/9);
    
}
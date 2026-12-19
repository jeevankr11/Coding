#include <stdio.h>
void main()
{
    float x;

    printf("Enter value in Celicius: ");
    scanf("%f",&x);
    printf("The value of %g degree Celsius is %g degree Fahrenheit.", x, x*9/5+32);
    
}
#include <stdio.h>
#include <math.h>
int main()
{
    float a, b, c, d, r1, r2;
    printf("Enter the value for a, b and c for quadratic equation: ");
    scanf("%f %f %f", &a, &b, &c);
    
    if (a == 0)
    {
        printf("You haven't entered value for a quadratic equation.");
        return 0;
    }
    printf("The quadratic equation is :");
    if (a == 1)
    {
        printf ("x^2");
    }
    else if (a != 0 && a != 1)
    {
        printf ("%gx^2", a);
    }
    if (b > 0)
    {
        printf("+%gx", b);
    }
    else if(b < 0)
    {
        printf("-%gx", -b);
    }
    if (c > 0)
    {
        printf("+%g", c);
    }
    else if (c < 0)
    {
        printf("%g", c);
    }
    printf("=0\n");

    d = (b*b) - 4*a*c;
    if (d < 0)
    {
        printf("No real roots are possible for give equation.");
        return 0;
    }
    else if (d == 0)
    {
        r1 = (-1*b)/(2*a);
        printf("The only root for give equation is %g.", r1);
        return 0;
    }
    else
    {
        r1 = (-1*b+sqrt(d))/(2*a);
        r2 = (-1*b-sqrt(d))/(2*a);
        printf ("The both roots for given quadratic equation are %g and %g", r1, r2);
    }
    return 0;
}
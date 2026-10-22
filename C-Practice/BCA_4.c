#include <stdio.h>

int main ()
{
    int a, b, c;
    printf("Enter first angle of triangle :");
    scanf("%d", &a);
    printf("Enter second angle of triangle :");
    scanf("%d", &b);
    printf("Enter third angle of triangle :");
    scanf("%d", &c);

    if (a + b + c == 180){
    if(a == 90 || b == 90 || c == 90)
    {
        printf("The triangle is right angled triangle");
    }
    else if(a>90 || b>90 || c>90)
    {
        printf("The triangle is obtuse angled triangle");
    }
    else
    {
        printf("The triangle is acute angled triangle");
    }

}
    else
    {
        printf("The triangle is not valid");
    }   

    return 0;
}
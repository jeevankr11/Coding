#include <stdio.h>
int main ()
{
    int num;
    printf("Enter the number you want the multiplication table for: ");
    scanf("%d", &num);
    printf("Multiplication table of %d is as follows : \n", num);
    for (int i = 1; i <= 10; i++)
    {
        
        printf("%d x %d = %d\n", num, i, num * i);
    }

    
    return 0;
}    
#include <stdio.h>
int main()
{
    int a;

    printf("Enter your marks :");
    scanf("%d", &a);

    if(a<40){
        printf("Your grade based on your marks is F");
    }
    else if(39<a && a<60)
    {
        printf("Your grade based on your marks is D");
    }
    else if(59<a && a<75)
    {
        printf("Your grade based on your marks is C");
    }
    else if(74<a && a<90)
    {
        printf("Your grade based on your marks is B");
    }
    else{
        printf("Your grade based on your marks is A");
    }

    return 0;
}
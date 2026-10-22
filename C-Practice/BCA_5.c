#include <stdio.h>

main()
{
    float temp;

    printf("Enter the current temperature in celsius :");
    scanf("%f", &temp);

    if(temp < 0)
    {
        printf("its very cold");
    }
    else if(temp >= 0 && temp <= 30)
    {
        printf("its normal");
    }
    else
    {
        printf("its hot");
    }



    return 0;
}
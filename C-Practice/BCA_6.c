#include <stdio.h>

main()
{
    
    int opt;
    printf("what do you want to convert? press 1 for celsius to farenhite and press 2 for farenhite to celsius: ");
    scanf("%d" , &opt);

    if (opt == 1)
    {
        float cel, far;
        printf("Enter the value in celsius to be converted in farenhite: ");
        scanf("%f", &cel);
        far = (((cel*9)/5)+32);
        printf("The farenhite value for %f degree celsius is: %f degree", cel, far);

    }
    else if(opt == 2)
    {
        float cel, far;
        printf("Enter the value in farenhite to be converted in celsius: ");
        scanf("%f", &far);
        cel = (((far-32)*5)/9);
        printf("The celsius value for %f degree farenhite is: %f degree" , far, cel);

    }

    else
    {
        printf("Error: Invalid input");
    }

    return 0;


}
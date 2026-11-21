#include<stdio.h>

int main()
{
    int num [100], odd[100], even[100], num1;
    int i=0, j=0, k=0, sum1=0, sum2=0; 
    float avg1, avg2;
    do
    {
        printf("Enter the integer value (Press 0 for exit): ");
        scanf("%d", &num1);
        if (num1 !=0)
        {
            num[i] = num1;
            i++;
        }
    }
    while (num1 != 0 && i< 100);
    if (i == 100)
    printf("You have entered 100 integers, so now move to next.\n");

    for(int l=0; l<i ; l++)
    {
    if (num[l] % 2 == 0)
    {
        even[j] = num[l];
        j++;
    }
    else
    {
        odd[k] = num[l];
        k++;
    }
}
    for(int l=0; l<k; l++)
    {
        sum1 += odd[l];
    }
    for(int m=0; m<j; m++)
    {
        sum2 += even[m];
    }
    if (k>0)
    avg1 = (float)sum1 / k;
    else
    avg1 =0;
    if (j > 0)
        avg2 = (float)sum2 / j;
        else
        avg2 = 0;
    int choice;
    do{
        printf("---Menu---\n");
        printf("1. Number of Even and Odd integer.\n");
        printf("2. Sum of all even integers.\n");
        printf("3. Average of all Even integers.\n");
        printf("4. Sum of all Odd integer.\n");
        printf("5. Average of all Odd integers.\n");
        printf("6. Exit.\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: printf("You have entered total %d even integer and total %d odd integer.\n", j, k);
            break;
            case 2: printf("The sum of all even number  you have entered is %d.\n", sum2);
            break;
            case 3: printf("The average of all the even numbers you have entered is %f\n", avg2);
            break;
            case 4: printf("The sum of all odd number you have entered is %d.\n", sum1);
            break;
            case 5:  printf("The average of all the odd numbers you have entered is %f\n", avg1);
            break;
            case 6: printf("Exiting the application.........\n");
            break;
            default : printf("Invalid choice, please enter again.\n");
            break;
        }
    }
    while (choice != 6 );
   
    return 0;
}
#include<stdio.h>
int main()
{
    char ar[100];
    int n=0, vowel=0, cons=0, num=0, space=0, spl=0;
    printf("Enter any string: ");
    fgets(ar, 100, stdin);
    printf("%s", ar);

    while (ar[n] != '\0' && ar[n] != '\n')
    {
        if(ar[n] == 'a' || ar[n] == 'e' || ar[n] == 'i' || ar[n] == 'o' || ar[n] == 'u' || ar[n] == 'A' || ar[n] == 'E' || ar[n] == 'I' || ar[n] == 'O' || ar[n] == 'U')
        {
            vowel++;
        }
        else if (ar[n] >= '0' && ar[n] <= '9')
        {
            num++;
        }
        else if (ar[n] == ' ')
        {
            space++;
        }
        else if ((ar[n] >= 'a' && ar[n] <= 'z') || (ar[n] >= 'A' && ar[n] <= 'Z'))
        {
            cons++;
        }
        else
        {
            spl++;
        }
        n++;
    }
    printf("The total characters in your given array is %d.\n", n);
    printf("The total number of vowels in your given array is %d.\n", vowel);
    printf("The total number of consonent in your given array is %d.\n", cons);
    printf("The total number of number in your given array is %d.\n", num);
    printf("The total number of spaces in your given array is %d.\n", space);
    printf("The total number of special characters in your given array is %d.", spl);
    return 0;
}
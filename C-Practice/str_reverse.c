#include<stdio.h>
int main()
{
    char str[100], rev[100];
    int n=0, check;
    printf("Enter any string: ");
    scanf("%99s", str);
    while(str[n] != '\0')
    {
        n++;
    }
    int k=n;
    printf("The length of string is %d.\n",  n);
    for(int i=0; i<n; i++)
    {
        rev[i]=str[k-1];
        k--;
    }
    rev[n]='\0';
    printf("The reverse string is %s.\n", rev);
    for(int i=0; i<=n; i++)
    {
        if(str[i] != rev[i])
        {
            check=0;
            break;
        }
        else
        {
            check=1;
        }
    }
    if(check == 1)
    {
        printf("The word '%s' is a palindrome.\n", str);
    }
    else
    {
        printf("The word '%s' is not a palindrome.\n", str);
    }
    return 0;
}
#include<stdio.h>
int palindrome(char *ptr)
{
    int i=0, j=0;
    while(*(ptr+i) != '\0' )
    {
        i++;
    }
    while(j < i)
    {
        char first = *(ptr+j);
        char last = *(ptr+i-1);
        if(first != last)
        {
            return 1;
        }
        i--;
        j++;
    }
    return 0;
}
int main()
{
    char ar[100];
    printf("Enter any string: ");
    fgets(ar, 100, stdin);
    char *p = ar;
    while(*p != '\0')
    {
        if(*p == '\n')
        {
            *p = '\0';
            break;
        }
        p++;
    }
    int check = palindrome(ar);
    if(check == 0)
    {
        printf("Your entered %s is a palindrome.\n", ar);
    }
    else
    {
        printf("Your entered %s is not a palindrome.\n", ar);
    }
    return 0;
}
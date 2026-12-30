#include<stdio.h>
int compare(char *ptr1, char *ptr2)
{
    int i=0;
    while(*(ptr1+i) != '\0' && *(ptr1+i) != '\n' && *(ptr2+i) != '\0' && *(ptr2+i) != '\n')
    {
        if(*(ptr1+i) != *(ptr2+i))
        {
            return (unsigned char)*(ptr1+i) - (unsigned char)*(ptr2+i); 
        }
        i++;
    }
    char c1= *(ptr1+i);
    char c2= *(ptr2+i);
    if(c1 == '\n')
    {
        c1= '\0';
    }
    if(c2 == '\n')
    {
        c2 = '\0';
    }
    return (unsigned char)c1 - (unsigned char)c2;
}

int main()
{
    char str1[100], str2[100];
    printf("Enter first string: ");
    fgets(str1, 100, stdin);
    printf("Enter second string: ");
    fgets(str2, 100, stdin);
    int temp = compare(str1, str2);
    if(temp == 0)
    {
        printf("Both strings are same.\n");
    }
    else if(temp < 0)
    {
        printf("Second string is greater than first.\n");
    }
    else
    {
        printf("First string is greated than second.\n");
    }
    return 0;
}
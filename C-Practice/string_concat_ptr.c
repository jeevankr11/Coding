#include<stdio.h>
void input(char *ptr)
{
    printf("Enter any string: ");
    fgets(ptr, 100, stdin);
}
void concat(char *ptr1, char *ptr2)
{
    int i=0, j=0;
    while(*(ptr1+i) != '\0' && *(ptr1+i) != '\n')
    {
        i++;
    }
    while(*(ptr2+j) != '\0' && *(ptr2+j) != '\n')
    {
        *(ptr1+i) = *(ptr2+j);
        i++;
        j++;
    }
    *(ptr1+i)='\0';
}

int main()
{
    char str1[200], str2[100];
    input(str1);
    input(str2);
    concat(str1, str2);
    printf("The concatenated string is %s.\n", str1);

    return 0;
}
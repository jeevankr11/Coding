#include<stdio.h>
void copy(char *ptr1, char *ptr2)
{
    int i=0;
    while(*(ptr1+i) != '\0' && *(ptr1+i) != '\n')
    {
        *(ptr2+i) = *(ptr1+i);
        i++;
    }
    *(ptr2+i) = '\0';
}

int main()
{
    char str[100], str1[100];
    printf("Enter any string: ");
    fgets(str, sizeof(str), stdin);
    copy(str, str1);
    printf("The string before copy is:\n");
    printf("%s\n", str);
    printf("The string after copy is:\n");
    printf("%s\n", str1);
    return 0;
}
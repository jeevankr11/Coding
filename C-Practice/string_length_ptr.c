#include<stdio.h>
int str_len(char *ptr)
{
    int i=0;
    while(*(ptr+i) != '\0' && *(ptr+i) != '\n')
    {
        i++;
    }
    return i;
}
int main()
{
    char str[100];
    printf("Enter any string: ");
    fgets(str, sizeof(str), stdin);
    //puts(str);
    int length = str_len(str);
    printf("The total length of given string is %d.\n", length);
    return 0;

}
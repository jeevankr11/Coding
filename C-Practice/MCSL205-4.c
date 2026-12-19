#include<stdio.h>

int main()
{
    int num, div[100], j=0, k;
    printf("Enter a positive integer: \n");
    scanf("%d", &num);
    if (num <= 0)
    {
        printf("Please enter a positive integer.\n");
        return 0;
    }
    else
    {
    for(int i=1; i<=num; i++)
    {
        if(num % i == 0)
        {
    div[j] = i;
    j++;
        }
    }
    printf("All divisors for integer %d are ", num);
    for (int k=0; k<j; k++)
    if(k < j-1)
    printf("%d, ", div[k]);
    else
    printf("%d. ", div[k]);
}
    return 0;
}
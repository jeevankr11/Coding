#include<stdio.h>
void input(int a, int *ptr)
{
    for(int i=0; i<a; i++)
    {
        printf("Enter element for position %d: ", i+1);
        scanf("%d", ptr+i);
    }
}
void sum_avg(int a, int *ptr, int *add, float *avg)
{
    *add = 0;
    for(int i=0; i<a; i++)
    {
        *add += *(ptr+i);
    }
    *avg = (float)*add/a;
}
void max_ptr(int a, int *ptr, int *max)
{
    *max = *ptr;
    for(int i=0; i<a; i++)
    {
        if(*max < *(ptr+i))
        {
            *max = *(ptr+i);
        }
    }
}

int main()
{
    int n, ar[100], sum, max;
    float avg;
    printf("Enter total number of elements in the array (1 to 100): ");
    scanf("%d", &n);
    if(n < 1 || n > 100)
    {
        printf("Invalid size of array.\n");
        return 1;
    }
    input(n, ar);
    sum_avg(n, ar, &sum, &avg);
    max_ptr(n, ar, &max);
    printf("The maximum element available of given array is %d.\n", max);
    printf("The sum of all elements of given array is %d.\n", sum);
    printf("The average of all elements of given array is %g.\n", avg);
    return 0;
}
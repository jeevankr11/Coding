#include<stdio.h>

int main(void)
{
    int num[10]={50, 55, 67, 73, 45, 21, 39, 70, 49, 51};

    printf("Value of 0th element: %d\n", num[0]);
    printf("Address of 0th element: %p\n", (void*)&num[0]);
    printf("Address of array: %p\n", (void*)num);

    return 0;
}
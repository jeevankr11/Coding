#include <stdio.h>

int main()
{
    int choice;

    printf("Enter single (1-3) to find area : \n 1 - area of circle \n 2 - area of rectangle \n 3 - area of triangle\n");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
    {
        float radius;
        printf("Enter radius value: \n");
        scanf("%f", &radius);

        const float pi = 3.14159;
        float area = pi * (radius * radius);
        printf("Area of circle: %.2f\n", area);
        break;
    }

    case 2:
    {
        float length, width;

        printf("Enter length: \n");
        scanf("%f", &length);

        printf("Enter width: \n");
        scanf("%f", &width);

        float area = length * width;
        printf("Area of rectangle: %.2f\n", area);
        break;
    }
    case 3:
    {
        float base, height;

        printf("Enter base: \n");
        scanf("%f", &base);

        printf("Enter height: \n");
        scanf("%f", &height);

        float area = 0.5 * base * height;
        printf("Area of triangle: %.2f\n", area);
        break;
    }
    default:
        printf("Invalid value.\n");
    }
}
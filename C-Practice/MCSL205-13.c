#include<stdio.h>
#include<conio.h>
int main()
{
    float sum[10][10], sub[10][10], mult[10][10];
    int r1, r2, c1, c2;
    printf("Enter number of rows for first matrices: ");
    scanf("%d", &r1);
    printf("Enter number of columns for first matrices: ");
    scanf("%d", &c1);
    printf("Enter number of rows for second matrices: ");
    scanf("%d", &r2);
    printf("Enter number of columns for second matrices: ");
    scanf("%d", &c2);
    float fst[r1][c1], scd[r2][c2];
    for (int i=0; i<r1; i++)
    {
        for (int j=0; j<c1; j++)
        {
            printf("Enter value for row %d and column %d position for first matrices: ", i+1, j+1);
            scanf("%f", &fst[i][j]);
        }
    }
    for (int i=0; i<r2; i++)
    {
        for (int j=0; j<c2; j++)
        {
            printf("Enter value for row %d and column %d position for second matrices: ", i+1, j+1);
            scanf("%f", &scd[i][j]);
        }
    }
    if (r1==r2 && c1==c2)
    {
        for (int i=0; i<r1; i++)
        {
            for (int j=0; j<c1; j++)
            {
                sum[i][j]= fst[i][j] + scd[i][j];
                sub[i][j]= fst[i][j] - scd[i][j];
            }
        }
    }
    else
    {
        printf("Addition and subtraction not possible (dimensions not same).");
    }
    if(r2 == c1)
    {
        for(int i=0; i<r1; i++)
        {
            for(int j=0; j<c2; j++)
            {
                mult[i][j]=0;
                for (int k=0; k<c1; k++)
                {
                    mult[i][j] += fst[i][k] * scd[k][j];
                }
            }
        }
    }
    else
    {
        printf("Multiplication is not possible.");
    }
    printf("The added matrix is : \n");
    for (int i=0; i<r1; i++)
    {
        for (int j=0; j<r1; j++)
        {
            printf("%g ", sum[i][j]);
        }
        printf("\n");
    }
    printf("The substracted matrix is : \n");
    for (int i=0; i<r1; i++)
    {
        for (int j=0; j<r1; j++)
        {
            printf("%g ", sub[i][j]);
        }
        printf("\n");
    }
    printf("The product matrix is : \n");
    for (int i=0; i<r1; i++)
    {
        for (int j=0; j<r1; j++)
        {
            printf("%g ", mult[i][j]);
        }
        printf("\n");
    }



    return 0;
}
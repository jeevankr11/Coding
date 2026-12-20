#include<stdio.h>
int main()
{
    int row, col, ar[100][100], res[100][100];
    printf("Enter number of row for matrix: ");
    scanf("%d", &row);
    printf("Enter number of column for matrix: ");
    scanf("%d", &col);
    if(row<=0 || row>100 || col<=0 || col>100)
    {
        printf("Invalid size of matrix.\n");
        return 1;
    }
    for(int i=0; i<row; i++)
    {
        for(int j=0; j<col; j++)
        {
            printf("Enter elemet for %d-%d position: ", i+1, j+1);
            scanf("%d", &ar[i][j]);
        }
    }
    for(int i=0; i<row; i++)
    {
        for(int j=0; j<col; j++)
        {
            res[j][i]=ar[i][j];
        }
    }
    printf("Main matrix is :\n");
    for(int i=0; i<row; i++)
    {
        for(int j=0; j<col; j++)
        {
            printf("%d\t", ar[i][j]);
        }
        printf("\n");
    }
    printf("Transpose matrix is :\n");
    for(int i=0; i<col; i++)
    {
        for(int j=0; j<row; j++)
        {
            printf("%d\t", res[i][j]);
        }
        printf("\n");
    }

    return 0;
}
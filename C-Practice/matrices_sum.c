#include<stdio.h>
void input(int a, int b, int mat[100][100])
{
    for(int i=0; i<a; i++)
    {
        for(int j=0; j<b; j++)
        {
            printf("Enter element for position %d-%d: ", i, j);
            scanf("%d", &mat[i][j]);
        }
    }
}
int main()
{
    int a[100][100], b[100][100], sum[100][100], row, col;
    printf("Enter total number of row of matrices (1 to 100): ");
    scanf("%d", &row);
    printf("Enter total number of column of matrices (1 to 100): ");
    scanf("%d", &col);
    if (row<=0 || row>100 || col<=0 || col>100)
    {
        printf("Invalid Matrices.\n");
        return 0;
    }
    printf("Enter element for 1st matrix: \n");
    input(row, col, a);
    printf("Enter element for 2nd matrix: \n");
    input(row, col, b);
    for (int i=0; i<row; i++)
    {
        for(int j=0; j<col; j++)
        {
            sum[i][j]=a[i][j]+b[i][j];
        }
    }
    printf("The resulting matrices are :\n");
    for (int i=0; i<row; i++)
    {
        for(int j=0; j<col; j++)
        {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }


    return 0;
}
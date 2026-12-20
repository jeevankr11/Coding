#include<stdio.h>
void input(int a, int b, int mat[100][100])
{
    for(int i=0; i<a; i++)
    {
        for(int j=0; j<b; j++)
        {
            printf("Enter element for position %d-%d : ", i+1, j+1);
            scanf("%d", &mat[i][j]);
        }
    }
}
int main()
{
    int row1, row2, col1, col2, ar1[100][100], ar2[100][100], mul[100][100];
    printf("Enter number of row for first matrix: ");
    scanf("%d", &row1);
    printf("Enter number of column for first matrix: ");
    scanf("%d", &col1);
    printf("Enter number of row for second matrix: ");
    scanf("%d", &row2);
    printf("Enter number of column for second matrix: ");
    scanf("%d", &col2);
    if(row1<=0 || row1>100 || col1<=0 || col1>100)
    {
        printf("Invalid first matrix.\n");
        return 1;
    }
    if(row2<=0 || row2>100 || col2<=0 || col2>100)
    {
        printf("Invalid second matrix.\n");
        return 1;
    }
    if(col1 != row2)
    {
        printf("product of both matrix can not be calculated.\n");
        return 1;
    }
    printf("Enter element for first matrix: \n");
    input(row1, col1, ar1);
    printf("Enter element for second matrix: \n");
    input(row2, col2, ar2);
    for(int i=0; i<row1; i++)
    {
        for(int j=0; j<col2; j++)
        {
            int temp=0;
            for(int k=0; k<col1; k++)
            {
                temp+=ar1[i][k]*ar2[k][j];
            }
            mul[i][j]=temp;
        }
    }
    printf("The product of both matrices are : \n");
    for(int i=0; i<row1; i++)
    {
        for(int j=0; j<col2; j++)
        {
            printf("%d\t", mul[i][j]);
        }
        printf("\n");
    }
    return 0;
}
#include<stdio.h>
void InputMatrix (int Row, int Column, int Matrix[Row][Column]);
void MultiplyMatrix (int Row1, int Column1, int Row2, int Column2, int Matrix1[Row1][Column1], int Matrix2[Row2][Column2]);
void PrintMatrix (int Row, int Column, int Matrix[Row][Column]);

int main()
{
    int row1, column1;
    printf("Enter row of first matrix: ");
    scanf("%d", &row1);
    printf("Enter column of first matrix: ");
    scanf("%d", &column1);
    int mat1 [row1][column1];
    InputMatrix (row1, column1, mat1);

    int row2, column2;
    printf("Enter row of second matrix: ");
    scanf("%d", &row2);
    printf("Enter column of second matrix: ");
    scanf("%d", &column2);
    int mat2 [row2][column2];
    InputMatrix (row2, column2, mat2);
    
    MultiplyMatrix (row1, column1, row2, column2, mat1, mat2);
}

void InputMatrix (int Row, int Column, int Matrix[Row][Column])
{
    printf("Enter matrix elements:\n");
    int* pointer = Matrix;
    for (int i = 0; i < Row*Column; i++)
    {
        scanf("%d", pointer);
        ++pointer;
    }
}

void MultiplyMatrix (int Row1, int Column1, int Row2, int Column2, int Matrix1[Row1][Column1], int Matrix2[Row2][Column2])
{   
    int Matrix3 [Row1][Column2];
    for (int i = 0; i < Row1; i++)
    {
        for (int j = 0; j < Column2; j++)
        {
            int sum = 0;
            for (int k = 0; k < Column1; k++)
            {
                sum = sum + ( *(*(Matrix1+i)+k) ) * ( *(*(Matrix2+k)+j) );
            }
            *(*(Matrix3+i)+j) = sum;
        }
    }
    PrintMatrix (Row1, Column2, Matrix3);
}

void PrintMatrix (int Row, int Column, int Matrix[Row][Column])
{
    printf("The matrix is:\n");
    int* Pointer = Matrix;
    for (int i = 0; i < Row; i++)
    {
        for (int i = 0; i < Column; i++)
        {
            printf("%d\t", *Pointer);
            ++Pointer;
        }
        printf("\n");
    }
}
/*  int Matrix3 [Row1][Column2];
    for (int i = 0; i < Row1; i++)
    {
        for (int j = 0; j < Column2; j++)
        {
            int sum = 0;
            for (int k = 0; i < Column1; k++)
            {
                sum = sum + Matrix1[i][k] * Matrix2[k][j];
            }
            Matrix3[i][j] = sum;
        }
    } */

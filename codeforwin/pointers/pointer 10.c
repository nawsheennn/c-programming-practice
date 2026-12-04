#include<stdio.h>
void InputMatrix (int Row, int Column, int Matrix[Row][Column]);
void SumMatrix (int Row, int Column, int Matrix1[Row][Column], int Matrix2[Row][Column]);
void PrintMatrix (int Row, int Column, int Matrix[Row][Column]);

int main()
{
    int row, column;
    printf("Enter row of matrix: ");
    scanf("%d", &row);
    printf("Enter column of matrix: ");
    scanf("%d", &column);
    int mat1 [row][column];
    int mat2 [row][column];
    InputMatrix (row, column, mat1);
    InputMatrix (row, column, mat2);
    SumMatrix (row, column, mat1, mat2);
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
void SumMatrix (int Row, int Column, int Matrix1[Row][Column], int Matrix2[Row][Column])
{
    int Matrix3 [Row][Column];
    int* ptr1 = Matrix1;
    int* ptr2 = Matrix2;
    int* ptr3 = Matrix3;
    for (int i = 0; i < Row*Column; i++)
    {
        *ptr3 = *ptr1 + *ptr2;
        ++ptr1;
        ++ptr2;
        ++ptr3;
    }
    PrintMatrix (Row, Column, Matrix3);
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
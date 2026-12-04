#include<stdio.h>
void InputMatrix (int Row, int Column, int Matrix[Row][Column]);
void PrintMatrix (int Row, int Column, int Matrix[Row][Column]);
int main()
{
    int row, column;
    printf("Enter row of matrix: ");
    scanf("%d", &row);
    printf("Enter column of matrix: ");
    scanf("%d", &column);
    int matrix [row][column];
    InputMatrix (row, column, matrix);
    PrintMatrix (row, column, matrix);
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
//int Row, int Column, int Matrix[Row][Column]
//int Matrix[][], int Row, int Column
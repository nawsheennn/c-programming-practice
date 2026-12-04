#include<stdio.h>
void InputArray (int [], int);
void ReverseArray (int [], int);
void PrintArray (int [], int);
int main()
{
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int array [n];
    InputArray (array, n);
    ReverseArray (array, n);
    PrintArray (array, n);
}
void InputArray (int Array[], int size)
{
    int* pointer = Array;
    for (int i = 0; i < size; i++)
    {
        scanf("%d", pointer);
        ++pointer;
    }
}
void ReverseArray (int arr1[], int size)
{
    int* ptr1 = arr1;
    int* ptr2 = &arr1[size-1];

    for (int i = 0; i < size/2; i++)
    {
        int temp = *ptr1;
        *ptr1 = *ptr2;
        *ptr2 = temp;
        ++ptr1;
        --ptr2;
    }
}
void PrintArray (int arr[], int size)
{
    printf("The array is:\n");
    int* Pointer = arr;
    for (int i = 0; i < size; i++)
    {
        printf("%d\t", *Pointer);
        ++Pointer;
    }
}
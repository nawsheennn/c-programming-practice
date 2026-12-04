#include<stdio.h>
void InputArray (int [], int);
void FindKey (int [], int, int);

int main()
{
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int array [n];
    InputArray (array, n);
    int key;
    printf("Enter search key: ");
    scanf("%d", &key);
    FindKey (array, n, key);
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
void FindKey (int arr[], int size, int search)
{
    int flag=1;
    int* ptr = arr;

    int i;
    for (i = 0; i < size; i++)
    {
        if (*ptr == search)
        {
            flag=0;
            break;
        }
        ++ptr;
    }
    if (flag==0)
    {
        printf("%d is found at index %d\n", search, i);
    }
    else if (flag==1)
    {
        printf("%d not found\n", search);
    }
}
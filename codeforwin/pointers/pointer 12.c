#include<stdio.h>
int main()
{
    char string [50];
    gets (string);
    int count=0;
    for (char* pointer = string; *pointer != '\0'; ++pointer)
    {
        ++count;
    }
    printf("String length: %d\n", count);

    count=0;
    char* ptr = string;
    while (*ptr != '\0')
    {
        ++count;
        ++ptr;
    }
    printf("String length: %d\n", count);
}
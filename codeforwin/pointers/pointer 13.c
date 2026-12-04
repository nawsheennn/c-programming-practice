#include<stdio.h>
int main()
{
    char str1 [50], str2 [50];
    printf("Enter string: ");
    gets (str1);
    char* ptr2 = str2;
    for (char* ptr1 = str1; *ptr1 != '\0'; ++ptr1)
    {
        *ptr2 = *ptr1;
        ++ptr2;
    }
    
    printf("Copied string:\n");
    for (ptr2 = str2; *ptr2 != '\0'; ++ptr2)
    {
        printf("%c", *ptr2);
    }
}
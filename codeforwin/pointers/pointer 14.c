#include<stdio.h>
#include<string.h>
int main()
{
    char str1 [50], str2 [50], str3 [100];
    printf("Enter first string: ");
    gets (str1);
    printf("Enter second string: ");
    gets (str2);

    char* ptr1 = str1;
    char* ptr2 = str2;
    char* ptr3 = str3;
    for (int i=0; i < strlen(str1); i++)
    {
        *ptr3 = *ptr1;
        ++ptr1;
        ++ptr3;
    }

    for (int i = 0; i < strlen(str2); i++)
    {
        *ptr3 = *ptr2;
        ++ptr2;
        ++ptr3;
    }
    *ptr3 = '\0';

    printf("Concatenated string:\n");
    for (ptr3 = str3; *ptr3 != '\0'; ++ptr3)
    {
        printf("%c", *ptr3);
    }
}
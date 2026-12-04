#include<stdio.h>
#include<string.h>
int main()
{
    char str1 [50], str2 [50];
    printf("Enter string: ");
    gets (str1);
    
    char* ptr2 = &str2[strlen(str1)-1];
    for (char* ptr1 = str1; *ptr1 != '\0'; ++ptr1)
    {
        *ptr2 = *ptr1;
        --ptr2;
    }
    
    printf("Reverse string:\n");
    for (ptr2 = str2; *ptr2 != '\0'; ++ptr2)
    {
        printf("%c", *ptr2);
    }
}
/*
    int j = strlen(str1);
    for (int i = 0; i < strlen(str1); i++)
    {
        str2[i] = str1[j];
        --j;
    }
*/
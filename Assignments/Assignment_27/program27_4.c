#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool ChkVowel(char *str)
{
    
    while(*str != '\0')
    {
        if(*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u' ||
           *str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U')
        {
            return true;
        }
        str++;
    }
    return false;
}

int main(void)
{
    char arr[20] = {0};
    printf("Enter string :\n");
    scanf("%19[^\n]", arr);
    printf("%s\n", ChkVowel(arr) ? "TRUE" : "FALSE");
    return EXIT_SUCCESS;
}

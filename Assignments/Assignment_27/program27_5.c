#include<stdio.h>
#include<stdlib.h>

void Reverse(char *str)
{
    char *end = str;
    while(*end != '\0')
    {
        end++;
    }
    while(end != str)
    {
        end--;
        printf("%c", *end);
    }
    printf("\n");
}

int main(void)
{
    char arr[20] = {0};
    printf("Enter string :\n");
    scanf("%19[^\n]", arr);
    Reverse(arr);
    return EXIT_SUCCESS;
}

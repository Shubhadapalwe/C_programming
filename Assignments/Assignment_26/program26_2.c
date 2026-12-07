#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
    }
    printf("%c\n", ch);
}

int main(void)
{
    char cValue = '\0';

    printf("Enter the character :\n");
    if(scanf("%c", &cValue) != 1)
    {
        return EXIT_FAILURE;
    }

    Display(cValue);
    return EXIT_SUCCESS;
}

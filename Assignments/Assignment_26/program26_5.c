#include<stdio.h>
#include<stdlib.h>

void Display(char ch)
{
    unsigned int iValue = (unsigned char)ch;
    printf("Decimal     %u\n", iValue);
    printf("Octal       %#o\n", iValue);
    printf("Hexadecimal 0X%02X\n", iValue);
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

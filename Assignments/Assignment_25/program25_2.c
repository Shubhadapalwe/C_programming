// Accept a character and check whether it is a capital character.
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkCapital(char ch)
{
    if((ch >= 'A') && (ch <= 'Z'))
    {
        return TRUE;
    }
    return FALSE;
}

int main(void)
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the character :\n");
    if(scanf("%c", &cValue) != 1)
    {
        return EXIT_FAILURE;
    }

    bRet = ChkCapital(cValue);
    if(bRet == TRUE)
    {
        printf("It is a capital character\n");
    }
    else
    {
        printf("It is not a capital character\n");
    }
    return EXIT_SUCCESS;
}

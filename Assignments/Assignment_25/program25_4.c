// Accept a character and check whether it is a small case character.
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkSmall(char ch)
{
    if((ch >= 'a') && (ch <= 'z'))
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

    bRet = ChkSmall(cValue);
    if(bRet == TRUE)
    {
        printf("It is a small case character\n");
    }
    else
    {
        printf("It is not a small case character\n");
    }
    return EXIT_SUCCESS;
}

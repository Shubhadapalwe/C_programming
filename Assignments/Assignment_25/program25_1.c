// Accept a character and check whether it is an alphabet.
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkAlpha(char ch)
{
    if(((ch >= 'A') && (ch <= 'Z')) || ((ch >= 'a') && (ch <= 'z')))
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

    bRet = ChkAlpha(cValue);
    if(bRet == TRUE)
    {
        printf("It is an alphabet\n");
    }
    else
    {
        printf("It is not an alphabet\n");
    }
    return EXIT_SUCCESS;
}

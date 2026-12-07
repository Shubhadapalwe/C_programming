// Accept a character and check whether it is a digit.
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkDigit(char ch)
{
    if((ch >= '0') && (ch <= '9'))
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

    bRet = ChkDigit(cValue);
    if(bRet == TRUE)
    {
        printf("It is a digit\n");
    }
    else
    {
        printf("It is not a digit\n");
    }
    return EXIT_SUCCESS;
}

#include<stdio.h>
#include<stdlib.h>

// Count character frequency
int CountChar(char *str, char ch)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str == ch)
        {
            iCnt++;
        }
        str++;
    }
    return iCnt;
}

int main()
{
    char arr[256] = {0};
    char cValue = '\0';
    int iRet = 0;

    printf("Enter string :\n");
    if(fgets(arr, sizeof(arr), stdin) == NULL)
    {
        return EXIT_FAILURE;
    }
    int i = 0;
    while(arr[i] != '\0' && arr[i] != '\n')
    {
        i++;
    }
    if(arr[i] == '\n')
    {
        arr[i] = '\0';
    }
    else
    {
        int ch;
        while((ch = getchar()) != '\n' && ch != EOF) {}
    }

    printf("Enter the character :\n");
    if(scanf("%c", &cValue) != 1)
    {
        return EXIT_FAILURE;
    }
    iRet = CountChar(arr, cValue);
    printf("Character frequency is %d\n", iRet);

    return EXIT_SUCCESS;
}

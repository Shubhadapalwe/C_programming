#include<stdio.h>
#include<stdlib.h>

// First occurrence
int FirstChar(char *str, char ch)
{
    int iCnt = 0;
    while(*str != '\0')
    {
        if(*str == ch)
        {
            return iCnt;
        }
        iCnt++;
        str++;
    }
    return -1;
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
    iRet = FirstChar(arr, cValue);
    printf("Character location is %d\n", iRet);

    return EXIT_SUCCESS;
}

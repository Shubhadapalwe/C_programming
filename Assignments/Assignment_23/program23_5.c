#include<stdio.h>
#include<stdlib.h>

// Count whitespace
int CountWhite(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ' ' || *str == '\t' || *str == '\r' ||
           *str == '\v' || *str == '\f' || *str == '\n')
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
    iRet = CountWhite(arr);
    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}

#include<stdio.h>
#include<stdlib.h>

// Reverse string in place
void StrRevX(char *str)
{
    char *end = str;
    char cTemp = '\0';
    while(*end != '\0')
    {
        end++;
    }
    if(end == str)
    {
        return;
    }
    end--;
    while(str < end)
    {
        cTemp = *str;
        *str = *end;
        *end = cTemp;
        str++;
        end--;
    }
}

int main()
{
    char arr[256] = {0};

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
    StrRevX(arr);
    printf("Modified string is %s\n", arr);

    return EXIT_SUCCESS;
}

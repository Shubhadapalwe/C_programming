#include<stdio.h>
#include<stdlib.h>

// Convert to lowercase
void strlwrx(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str + ('a' - 'A');
        }
        str++;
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
    strlwrx(arr);
    printf("Modified string is %s\n", arr);

    return EXIT_SUCCESS;
}

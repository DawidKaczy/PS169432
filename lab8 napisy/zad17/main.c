#include <stdio.h>
#include <stdlib.h>

void rmOdd(char txt[])
{
    int i = 0;
    int j = 0;
    while(txt[i] != '\0')
    {
        if(i % 2 != 0)
        {
            txt[j++] = txt[i];
        }
        i++;
    }
    txt[j] = '\0';
}

int main()
{
    char txt[] = "1234567";
    rmOdd(txt);
    printf("%s", txt);
    return 0;
}

#include <stdio.h>
#include <stdlib.h>


void cutStr(char txt[], int n, int m)
{
    int i = n;
    int j = 0;
    while(txt[i] != '\0' && i <= m)
    {
        txt[j++] = txt[i++];
    }
    txt[j] = '\0';
}

int main()
{
    char txt[] = "123456789";
    cutStr(txt, 2, 5);
    printf("%s", txt);
    return 0;
}

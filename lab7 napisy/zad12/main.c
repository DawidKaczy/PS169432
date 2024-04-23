#include <stdio.h>
#include <stdlib.h>

int cyfra(char c)
{
    char cyfry[] = "1234567890";
    for(int i = 0; cyfry[i] != '\0'; i++)
    {
        if(c == cyfry[i])
        {
            return 1;
        }
    }
    return 0;
}


void rmDigits(char txt[])
{
    int i = 0;
    int j = 0;
    while(txt[i] != '\0')
    {
        if(!cyfra(txt[i]))
        {
            txt[j++] = txt[i];
        }
        i++;
    }
    txt[j] = '\0';
}


int main()
{
    char str[] = "He2llo, Wor3ld!";
    rmDigits(str);
    printf("%s", str);
    return 0;
}

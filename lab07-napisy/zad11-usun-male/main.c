#include <stdio.h>
#include <stdlib.h>


int czyMala(char c)
{
    char txt[] = "qwertyuiopasdfghjklzxcvbnm";
    for(int i = 0; txt[i] != '\0'; i++)
    {
        if(c == txt[i])
        {
            return 1;
        }
    }
    return 0;
}


void rmLower(char txt[])
{
    int i = 0;
    int j = 0;
    while(txt[i] != '\0')
    {
        if(!czyMala(txt[i]))
        {
            txt[j++] = txt[i];
        }
        i++;
    }
    txt[j] = '\0';
}


int main()
{
    char txt[] = "Hello$world!";
    rmLower(txt);
    printf("%s", txt);
    return 0;
}

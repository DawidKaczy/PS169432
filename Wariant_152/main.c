#include <stdio.h>
#include <stdlib.h>

void wycinanieDuzych(char txt[])
{
    int i = 0;
    int j = 0;
    while(txt[i] != '\0')
    {
        if(txt[i] >='a' && txt[i] <='z')
        {
            txt[j++] = txt[i];
        }
        i++;
    }
    txt[j] = '\0';
}

int main()
{
    char txt[] = "aAbBcCdDeE";
    wycinanieDuzych(txt);
    printf("%s", txt);
    return 0;
}

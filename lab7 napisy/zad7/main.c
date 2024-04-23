#include <stdio.h>
#include <stdlib.h>

void toUpperNew(char txt[])
{
    for(int i = 0; txt[i] != '\0'; i++)
    {
        if(txt[i] >= 'a' && txt[i] <= 'z')
        {
            txt[i] = txt[i]-32;
        }
    }
}

int main()
{
    char txt[] = "Hello, world!";
    toUpperNew(txt);
    printf("%s \n", txt);
    return 0;
}

#include <stdio.h>
#include <stdlib.h>

int czySamogloska(char c)
{
    char samogloski[] = "aeiouyAEIOUY";
    for(int i = 0; samogloski[i] != '\0'; i++)
    {
        if (c == samogloski[i])
        {
            return 1;
        }
    }
    return 0;
}

int countVow(char txt[])
{
    int wynik = 0;
    for(int i = 0; txt[i] != '\0'; i++)
    {
        if(czySamogloska(txt[i]) == 1)
        {
            wynik++;
        }
    }
    return wynik;
}

int main()
{
    printf("%d \n", countVow("qwertyuiop"));
    printf("%d \n", countVow("aeiouyAEIOUY"));
    return 0;
}

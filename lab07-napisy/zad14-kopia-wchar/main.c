#include <stdio.h>
#include <stdlib.h>


void wStrCopyNew(wchar_t txt1[], wchar_t txt2[])
{
    int i = 0;
    for(i = 0; txt1[i] != '\0'; i++)
    {
        txt2[i] = txt1[i];
    }
    txt2[i] = L'\0';
}

int main()
{
    wchar_t txt2[50];
    wStrCopyNew(L"klocek", txt2);
    wprintf(L"%ls", txt2);
    return 0;
}

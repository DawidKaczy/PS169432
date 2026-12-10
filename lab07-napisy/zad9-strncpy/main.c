#include <stdio.h>
#include <stdlib.h>

void strNcopy(char nap1[], char nap2[], int n)
{
    int i = 0;
    for(i; i < n && nap1[i] != '\0'; i++)
    {
        nap2[i] = nap1[i];
    }
    nap2[i] = '\0';
}

int main()
{
    char txt1[] = "klocek";
    char txt2[20];
    int n = 3;
    strNcopy(txt1, txt2, n);
    printf("%s", txt2);
    return 0;
}

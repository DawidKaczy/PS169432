#include <stdio.h>
#include <stdlib.h>

int lenght(char napis[])
{
    int count = 0;
    for(int i = 0; napis[i] != '\0'; i++)
    {
        count++;
    }
    return count;
}

int main()
{
    char napis[] ="klocek2";
    printf("%d \n", lenght("klocek"));
    printf("%d", lenght(napis));
    return 0;
}
